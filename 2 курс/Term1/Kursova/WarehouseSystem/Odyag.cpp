#include "Odyag.h"
#include <stdexcept>
#include <sstream>

using namespace std;

Odyag::Odyag(const wstring& country, int quantity,
    double price, const wstring& clothingType,
    const wstring& clothingSize, const wstring& style)
    : Sklad(L"Одяг", country, quantity, price),
    clothingType(L""), clothingSize(L""), style(L"") {

    setClothingType(clothingType);
    setClothingSize(clothingSize);
    setStyle(style);
}

wstring Odyag::getClothingType() const {
    return clothingType;
}

wstring Odyag::getClothingSize() const {
    return clothingSize;
}

wstring Odyag::getStyle() const {
    return style;
}

void Odyag::setClothingType(const wstring& clothingType) {
    if (clothingType != L"Футболка" &&
        clothingType != L"Спідниця" &&
        clothingType != L"Куртка") {
        throw invalid_argument("Некоректний тип одягу.");
    }

    this->clothingType = clothingType;
}

void Odyag::setClothingSize(const wstring& clothingSize) {
    if (clothingSize != L"S" &&
        clothingSize != L"M" &&
        clothingSize != L"L" &&
        clothingSize != L"XL") {
        throw invalid_argument("Некоректний розмір одягу.");
    }

    this->clothingSize = clothingSize;
}

void Odyag::setStyle(const wstring& style) {
    if (style != L"Спортивний" &&
        style != L"Класичний" &&
        style != L"Модний") {
        throw invalid_argument("Некоректний стиль одягу.");
    }

    this->style = style;
}

bool Odyag::matchesTypeAndSize(const wstring& type,
    const wstring& size) const {

    return clothingType == type && clothingSize == size;
}

wstring Odyag::getName() const {
    return clothingType;
}

wstring Odyag::getInfo() const {
    wostringstream info;

    info << Sklad::getInfo()
        << L"\nТип одягу: " << clothingType
        << L"\nРозмір: " << clothingSize
        << L"\nСтиль: " << style;

    return info.str();
}