#ifndef ELEKTRONIKA_H
#define ELEKTRONIKA_H

#include "Sklad.h"
#include <string>

using namespace std;

class Elektronika : public Sklad {
private:
    wstring deviceName;
    wstring manufacturer;
    int warrantyMonths;

public:
    Elektronika(const wstring& country, int quantity,
        double price, const wstring& deviceName,
        const wstring& manufacturer, int warrantyMonths);

    wstring getDeviceName() const;
    wstring getManufacturer() const;
    int getWarrantyMonths() const;

    void setDeviceName(const wstring& deviceName);
    void setManufacturer(const wstring& manufacturer);
    void setWarrantyMonths(int warrantyMonths);

    bool checkWarranty(int monthsPassed) const;

    wstring getName() const override;
    wstring getInfo() const override;
};

#endif