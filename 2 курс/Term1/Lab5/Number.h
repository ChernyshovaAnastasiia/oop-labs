#ifndef NUMBER_H
#define NUMBER_H

#include <iostream>
using namespace std;

template <class T>
class Number {
private:
    T value;

public:
    Number();
    Number(const T valueInit);

    void show() const;
    T getValue() const;

    Number<T>& operator=(const Number<T>& other);
    Number<T> operator+(const Number<T>& other) const;

    static Number<T>* loadArray(istream& fin, int& count);
};

extern template class Number<int>;
extern template class Number<double>;

#endif