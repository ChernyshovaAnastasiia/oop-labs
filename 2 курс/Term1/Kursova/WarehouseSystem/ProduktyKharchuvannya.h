#ifndef PRODUKTY_KHARCHUVANNYA_H
#define PRODUKTY_KHARCHUVANNYA_H

#include "Sklad.h"
#include <string>

using namespace std;

class ProduktyKharchuvannya : public Sklad {
private:
    wstring productName;
    wstring expirationDate;
    int calories;

public:
    ProduktyKharchuvannya(const wstring& country,
        int quantity, double price,
        const wstring& productName,
        const wstring& expirationDate,
        int calories);

    wstring getProductName() const;
    wstring getExpirationDate() const;
    int getCalories() const;

    void setProductName(const wstring& productName);
    void setExpirationDate(const wstring& expirationDate);
    void setCalories(int calories);

    bool matchesCalories(int requiredCalories) const;

    wstring getName() const override;
    wstring getInfo() const override;
};

#endif