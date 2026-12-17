#include "Sklad.h"
#include <stdexcept>
#include <sstream>
#include <iomanip>
#include <cmath>

using namespace std;

Sklad::Sklad(const wstring& category, const wstring& country,
    int quantity, double price)
    : category(L""), country(L""), quantity(0), price(0.0) {

    setCategory(category);
    setCountry(country);
    setQuantity(quantity);
    setPrice(price);
}

Sklad::~Sklad() {
}

wstring Sklad::getCategory() const {
    return category;
}

wstring Sklad::getCountry() const {
    return country;
}

int Sklad::getQuantity() const {
    return quantity;
}

double Sklad::getPrice() const {
    return price;
}

void Sklad::setCategory(const wstring& category) {
    if (category != L"Електроніка" &&
        category != L"Одяг" &&
        category != L"Продукти харчування") {
        throw invalid_argument("Некоректна категорія товару.");
    }

    this->category = category;
}

void Sklad::setCountry(const wstring& country) {
    if (country.find_first_not_of(L" \t\r\n") == wstring::npos) {
        throw invalid_argument("Країна походження не може бути порожньою.");
    }

    this->country = country;
}

void Sklad::setQuantity(int quantity) {
    if (quantity < 0) {
        throw invalid_argument("Кількість товару не може бути від'ємною.");
    }

    this->quantity = quantity;
}

void Sklad::setPrice(double price) {
    if (!isfinite(price) || price < 0.0) {
        throw invalid_argument("Ціна товару повинна бути невід'ємним числом.");
    }

    this->price = price;
}

wstring Sklad::getInfo() const {
    wostringstream info;

    info << L"Категорія: " << category
        << L"\nКраїна походження: " << country
        << L"\nКількість: " << quantity
        << L"\nЦіна: " << fixed << setprecision(2)
        << price << L" грн";

    return info.str();
}