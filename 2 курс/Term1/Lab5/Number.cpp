#include "Number.h"
#include <iostream>
#include <stdexcept>
using namespace std;


template <class T>
Number<T>::Number() : value(0) {
}


template <class T>
Number<T>::Number(const T valueInit) : value(valueInit) {
}


template <class T>
void Number<T>::show() const {
    cout << value;
}


template <class T>
T Number<T>::getValue() const {
    return value;
}

template <class T>
Number<T>& Number<T>::operator=(const Number<T>& other) {
    if (this != &other) {
        value = other.value;
    }

    return *this;
}

template <class T>
Number<T> Number<T>::operator+(const Number<T>& other) const {
    return Number<T>(value + other.value);
}

template <class T>
Number<T>* Number<T>::loadArray(istream& fin, int& count) {
    int newCount = 0;

    if (!(fin >> newCount)) {
        throw runtime_error("Не вдалося прочитати кількість чисел.");
    }

    if (newCount < 2 || newCount > 1000) {
        throw out_of_range("Кількість чисел повинна бути від 2 до 1000.");
    }

    Number<T>* newArr = new Number<T>[newCount];

    try {
        for (int i = 0; i < newCount; i++) {
            T number;

            if (!(fin >> number)) {
                throw runtime_error("Не вдалося прочитати число з файлу.");
            }

            *(newArr + i) = Number<T>(number);
        }
    }
    catch (...) {
        delete[] newArr;
        throw;
    }

    count = newCount;
    return newArr;
}

template class Number<int>;
template class Number<double>;