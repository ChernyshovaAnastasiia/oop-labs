#ifndef SKLAD_H
#define SKLAD_H

#include <string>

using namespace std;

class Sklad {
private:
    wstring category;
    wstring country;
    int quantity;
    double price;

public:
    Sklad(const wstring& category, const wstring& country,
        int quantity, double price);

    virtual ~Sklad();

    wstring getCategory() const;
    wstring getCountry() const;
    int getQuantity() const;
    double getPrice() const;

    void setCategory(const wstring& category);
    void setCountry(const wstring& country);
    void setQuantity(int quantity);
    void setPrice(double price);

    virtual wstring getName() const = 0;
    virtual wstring getInfo() const;
};

#endif