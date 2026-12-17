#ifndef SKLAD_MANAGER_H
#define SKLAD_MANAGER_H

#include "Sklad.h"
#include <string>

using namespace std;

class SkladManager {
private:
    Sklad** products;
    int count;
    int capacity;

    void increaseCapacity();

public:
    SkladManager();
    ~SkladManager();

    SkladManager(const SkladManager&) = delete;
    SkladManager& operator=(const SkladManager&) = delete;

    void addProduct(Sklad* product);
    void editProduct(int index, Sklad* product);
    void removeProduct(int index);

    int getCount() const;
    const Sklad* getProduct(int index) const;

    int searchProducts(const wstring& query,
        int* indices, int maxResults) const;

    int searchClothing(const wstring& type,
        const wstring& size,
        int* indices, int maxResults) const;

    int searchFoodByCalories(int calories,
        int* indices, int maxResults) const;

    void clear();

    void saveToFile(const string& filename) const;
    void loadFromFile(const string& filename);
};

#endif