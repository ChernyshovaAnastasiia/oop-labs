#include "Elektronika.h"
#include <stdexcept>
#include <sstream>

using namespace std;

Elektronika::Elektronika(const wstring& country, int quantity,
    double price, const wstring& deviceName,
    const wstring& manufacturer, int warrantyMonths)
    : Sklad(L"Електроніка", country, quantity, price),
    deviceName(L""), manufacturer(L""), warrantyMonths(0) {

    setDeviceName(deviceName);
    setManufacturer(manufacturer);
    setWarrantyMonths(warrantyMonths);
}

wstring Elektronika::getDeviceName() const {
    return deviceName;
}

wstring Elektronika::getManufacturer() const {
    return manufacturer;
}

int Elektronika::getWarrantyMonths() const {
    return warrantyMonths;
}

void Elektronika::setDeviceName(const wstring& deviceName) {
    if (deviceName.find_first_not_of(L" \t\r\n") == wstring::npos) {
        throw invalid_argument("Назва пристрою не може бути порожньою.");
    }

    this->deviceName = deviceName;
}

void Elektronika::setManufacturer(const wstring& manufacturer) {
    if (manufacturer.find_first_not_of(L" \t\r\n") == wstring::npos) {
        throw invalid_argument("Виробник не може бути порожнім.");
    }

    this->manufacturer = manufacturer;
}

void Elektronika::setWarrantyMonths(int warrantyMonths) {
    if (warrantyMonths < 0) {
        throw invalid_argument("Гарантія не може бути від'ємною.");
    }

    this->warrantyMonths = warrantyMonths;
}

bool Elektronika::checkWarranty(int monthsPassed) const {
    if (monthsPassed < 0) {
        throw invalid_argument("Кількість минулих місяців не може бути від'ємною.");
    }

    return monthsPassed < warrantyMonths;
}

wstring Elektronika::getName() const {
    return deviceName;
}

wstring Elektronika::getInfo() const {
    wostringstream info;

    info << Sklad::getInfo()
        << L"\nНазва пристрою: " << deviceName
        << L"\nВиробник: " << manufacturer
        << L"\nГарантія: " << warrantyMonths << L" міс.";

    return info.str();
}