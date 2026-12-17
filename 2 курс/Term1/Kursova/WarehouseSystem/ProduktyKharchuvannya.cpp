#include "ProduktyKharchuvannya.h"
#include <stdexcept>
#include <sstream>

using namespace std;

static bool isValidDate(const wstring& date) {
    if (date.length() != 10 ||
        date[2] != L'.' || date[5] != L'.') {
        return false;
    }

    for (int i = 0; i < 10; i++) {
        if (i == 2 || i == 5) {
            continue;
        }

        if (date[i] < L'0' || date[i] > L'9') {
            return false;
        }
    }

    int day = (date[0] - L'0') * 10 + (date[1] - L'0');
    int month = (date[3] - L'0') * 10 + (date[4] - L'0');

    int year = (date[6] - L'0') * 1000 +
        (date[7] - L'0') * 100 +
        (date[8] - L'0') * 10 +
        (date[9] - L'0');

    if (year < 1 || month < 1 || month > 12 || day < 1) {
        return false;
    }

    int daysInMonth = 31;

    if (month == 4 || month == 6 ||
        month == 9 || month == 11) {
        daysInMonth = 30;
    }
    else if (month == 2) {
        bool leapYear = (year % 400 == 0) ||
            (year % 4 == 0 && year % 100 != 0);

        daysInMonth = leapYear ? 29 : 28;
    }

    return day <= daysInMonth;
}

ProduktyKharchuvannya::ProduktyKharchuvannya(
    const wstring& country, int quantity, double price,
    const wstring& productName,
    const wstring& expirationDate, int calories)
    : Sklad(L"Продукти харчування", country, quantity, price),
    productName(L""), expirationDate(L""), calories(0) {

    setProductName(productName);
    setExpirationDate(expirationDate);
    setCalories(calories);
}

wstring ProduktyKharchuvannya::getProductName() const {
    return productName;
}

wstring ProduktyKharchuvannya::getExpirationDate() const {
    return expirationDate;
}

int ProduktyKharchuvannya::getCalories() const {
    return calories;
}

void ProduktyKharchuvannya::setProductName(
    const wstring& productName) {

    if (productName.find_first_not_of(L" \t\r\n") ==
        wstring::npos) {
        throw invalid_argument("Назва продукту не може бути порожньою.");
    }

    this->productName = productName;
}

void ProduktyKharchuvannya::setExpirationDate(
    const wstring& expirationDate) {

    if (!isValidDate(expirationDate)) {
        throw invalid_argument(
            "Некоректна дата. Використовуйте формат дд.мм.рррр.");
    }

    this->expirationDate = expirationDate;
}

void ProduktyKharchuvannya::setCalories(int calories) {
    if (calories < 0) {
        throw invalid_argument(
            "Калорійність не може бути від'ємною.");
    }

    this->calories = calories;
}

bool ProduktyKharchuvannya::matchesCalories(
    int requiredCalories) const {

    if (requiredCalories < 0) {
        throw invalid_argument(
            "Калорійність для пошуку не може бути від'ємною.");
    }

    return calories == requiredCalories;
}

wstring ProduktyKharchuvannya::getName() const {
    return productName;
}

wstring ProduktyKharchuvannya::getInfo() const {
    wostringstream info;

    info << Sklad::getInfo()
        << L"\nНазва продукту: " << productName
        << L"\nТермін придатності: " << expirationDate
        << L"\nКалорійність: " << calories
        << L" ккал/100 г";

    return info.str();
}