#ifndef ODYAG_H
#define ODYAG_H

#include "Sklad.h"
#include <string>

using namespace std;

class Odyag : public Sklad {
private:
    wstring clothingType;
    wstring clothingSize;
    wstring style;

public:
    Odyag(const wstring& country, int quantity,
        double price, const wstring& clothingType,
        const wstring& clothingSize, const wstring& style);

    wstring getClothingType() const;
    wstring getClothingSize() const;
    wstring getStyle() const;

    void setClothingType(const wstring& clothingType);
    void setClothingSize(const wstring& clothingSize);
    void setStyle(const wstring& style);

    bool matchesTypeAndSize(const wstring& type,
        const wstring& size) const;

    wstring getName() const override;
    wstring getInfo() const override;
};

#endif