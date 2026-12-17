#include "SkladManager.h"
#include "Elektronika.h"
#include "Odyag.h"
#include "ProduktyKharchuvannya.h"
#include <stdexcept>
#include <fstream>

using namespace std;

SkladManager::SkladManager()
    : products(nullptr), count(0), capacity(0) {
}

SkladManager::~SkladManager() {
    clear();
    delete[] products;
}

void SkladManager::increaseCapacity() {
    int newCapacity = (capacity == 0) ? 4 : capacity * 2;
    
    Sklad** newProducts = new Sklad * [newCapacity];

    for (int i = 0; i < count; i++) {
        *(newProducts + i) = *(products + i);
    }

    delete[] products;

    products = newProducts;
    capacity = newCapacity;
}

void SkladManager::addProduct(Sklad* product) {
    if (product == nullptr) {
        throw invalid_argument("Неможливо додати порожній товар.");
    }

    if (count == capacity) {
        increaseCapacity();
    }

    *(products + count) = product;
    count++;
}

void SkladManager::editProduct(int index, Sklad* product) {
    if (index < 0 || index >= count) {
        throw out_of_range("Некоректний номер товару.");
    }

    if (product == nullptr) {
        throw invalid_argument("Новий товар не може бути порожнім.");
    }

    if (*(products + index) == product) {
        return;
    }

    delete* (products + index);
    *(products + index) = product;
}

void SkladManager::removeProduct(int index) {
    if (index < 0 || index >= count) {
        throw out_of_range("Некоректний номер товару.");
    }

    delete* (products + index);

    for (int i = index; i < count - 1; i++) {
        *(products + i) = *(products + i + 1);
    }

    count--;

    *(products + count) = nullptr;
}

int SkladManager::getCount() const {
    return count;
}

const Sklad* SkladManager::getProduct(int index) const {
    if (index < 0 || index >= count) {
        throw out_of_range("Товар із таким номером не існує.");
    }

    return *(products + index);
}

void SkladManager::clear() {
    for (int i = 0; i < count; i++) {
        delete* (products + i);
        *(products + i) = nullptr;
    }

    count = 0;
}

int SkladManager::searchProducts(const wstring& query,
    int* indices, int maxResults) const {

    if (maxResults < 0 ||
        (maxResults > 0 && indices == nullptr)) {
        throw invalid_argument("Некоректні параметри пошуку.");
    }

    int found = 0;

    for (int i = 0; i < count && found < maxResults; i++) {
        const Sklad* product = *(products + i);

        if (product->getInfo().find(query) != wstring::npos) {
            *(indices + found) = i;
            found++;
        }
    }

    return found;
}

int SkladManager::searchClothing(const wstring& type,
    const wstring& size,
    int* indices, int maxResults) const {

    if (maxResults < 0 ||
        (maxResults > 0 && indices == nullptr)) {
        throw invalid_argument("Некоректні параметри пошуку.");
    }

    int found = 0;

    for (int i = 0; i < count && found < maxResults; i++) {
        const Odyag* clothing =
            dynamic_cast<const Odyag*>(*(products + i));

        if (clothing != nullptr &&
            clothing->matchesTypeAndSize(type, size)) {

            *(indices + found) = i;
            found++;
        }
    }

    return found;
}

int SkladManager::searchFoodByCalories(int calories,
    int* indices, int maxResults) const {

    if (calories < 0) {
        throw invalid_argument(
            "Калорійність не може бути від'ємною.");
    }

    if (maxResults < 0 ||
        (maxResults > 0 && indices == nullptr)) {
        throw invalid_argument("Некоректні параметри пошуку.");
    }

    int found = 0;

    for (int i = 0; i < count && found < maxResults; i++) {
        const ProduktyKharchuvannya* food =
            dynamic_cast<const ProduktyKharchuvannya*>(
                *(products + i));

        if (food != nullptr &&
            food->matchesCalories(calories)) {

            *(indices + found) = i;
            found++;
        }
    }

    return found;
}

void writeString(ofstream& file, const wstring& text) {
    int length = (int)text.length();

    if (length > 1000) {
        throw invalid_argument("Занадто довгий рядок.");
    }

    file.write((char*)&length, sizeof(length));

    if (length > 0) {
        file.write((const char*)text.c_str(),
            length * sizeof(wchar_t));
    }
}

wstring readString(ifstream& file) {
    int length = 0;

    file.read((char*)&length, sizeof(length));

    if (!file || length < 0 || length > 1000) {
        throw runtime_error("Некоректні дані у файлі.");
    }

    wstring text(length, L' ');

    if (length > 0) {
        file.read((char*)&text[0],
            length * sizeof(wchar_t));
    }

    if (!file) {
        throw runtime_error("Помилка зчитування рядка.");
    }

    return text;
}

void SkladManager::saveToFile(const string& filename) const {
    ofstream file(filename, ios::binary);

    if (!file.is_open()) {
        throw runtime_error(
            "Не вдалося відкрити файл для запису.");
    }

    file.write("WHS1", 4);

    file.write((const char*)&count, sizeof(count));

    for (int i = 0; i < count; i++) {
        const Sklad* product = *(products + i);

        const Elektronika* electronics =
            dynamic_cast<const Elektronika*>(product);

        const Odyag* clothing =
            dynamic_cast<const Odyag*>(product);

        const ProduktyKharchuvannya* food =
            dynamic_cast<const ProduktyKharchuvannya*>(product);

        int type = 0;

        if (electronics != nullptr) {
            type = 1;
        }
        else if (clothing != nullptr) {
            type = 2;
        }
        else if (food != nullptr) {
            type = 3;
        }
        else {
            throw runtime_error("Невідомий тип товару.");
        }

        file.write((const char*)&type, sizeof(type));

        writeString(file, product->getCountry());

        int quantity = product->getQuantity();
        double price = product->getPrice();

        file.write((const char*)&quantity, sizeof(quantity));
        file.write((const char*)&price, sizeof(price));

        if (type == 1) {
            writeString(file, electronics->getDeviceName());
            writeString(file, electronics->getManufacturer());

            int warranty = electronics->getWarrantyMonths();

            file.write((const char*)&warranty, sizeof(warranty));
        }

        else if (type == 2) {
            writeString(file, clothing->getClothingType());
            writeString(file, clothing->getClothingSize());
            writeString(file, clothing->getStyle());
        }

        else if (type == 3) {
            writeString(file, food->getProductName());
            writeString(file, food->getExpirationDate());

            int calories = food->getCalories();

            file.write((const char*)&calories, sizeof(calories));
        }

        if (!file) {
            throw runtime_error("Помилка запису товару.");
        }
    }

    file.close();

    if (!file) {
        throw runtime_error("Помилка завершення запису.");
    }
}

void SkladManager::loadFromFile(const string& filename) {
    ifstream file(filename, ios::binary);

    if (!file.is_open()) {
        throw runtime_error(
            "Не вдалося відкрити файл для читання.");
    }

    char marker[4];

    file.read(marker, 4);

    if (!file ||
        marker[0] != 'W' ||
        marker[1] != 'H' ||
        marker[2] != 'S' ||
        marker[3] != '1') {
        throw runtime_error("Невідомий формат файлу.");
    }

    int fileCount = 0;

    file.read((char*)&fileCount, sizeof(fileCount));

    if (!file || fileCount < 0 || fileCount > 100000) {
        throw runtime_error(
            "Некоректна кількість товарів у файлі.");
    }

    SkladManager loaded;

    for (int i = 0; i < fileCount; i++) {
        int type = 0;

        file.read((char*)&type, sizeof(type));

        if (!file || type < 1 || type > 3) {
            throw runtime_error(
                "Некоректний тип товару у файлі.");
        }

        wstring country = readString(file);

        int quantity = 0;
        double price = 0;

        file.read((char*)&quantity, sizeof(quantity));
        file.read((char*)&price, sizeof(price));

        if (!file) {
            throw runtime_error(
                "Помилка зчитування даних товару.");
        }

        if (type == 1) {
            wstring deviceName = readString(file);
            wstring manufacturer = readString(file);

            int warranty = 0;

            file.read((char*)&warranty, sizeof(warranty));

            if (!file) {
                throw runtime_error(
                    "Помилка зчитування гарантії.");
            }

            loaded.addProduct(new Elektronika(
                country, quantity, price,
                deviceName, manufacturer, warranty));
        }

        else if (type == 2) {
            wstring clothingType = readString(file);
            wstring clothingSize = readString(file);
            wstring style = readString(file);

            loaded.addProduct(new Odyag(
                country, quantity, price,
                clothingType, clothingSize, style));
        }

        else if (type == 3) {
            wstring productName = readString(file);
            wstring expirationDate = readString(file);

            int calories = 0;

            file.read((char*)&calories, sizeof(calories));

            if (!file) {
                throw runtime_error(
                    "Помилка зчитування калорійності.");
            }

            loaded.addProduct(new ProduktyKharchuvannya(
                country, quantity, price,
                productName, expirationDate, calories));
        }
    }

    file.close();

    clear();
    delete[] products;

    products = loaded.products;
    count = loaded.count;
    capacity = loaded.capacity;

    loaded.products = nullptr;
    loaded.count = 0;
    loaded.capacity = 0;
}