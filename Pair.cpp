#include "Pair.h"
#include <iostream>

using namespace std;

void Pair::Init(double a, double b) {
    setA(a);
    setB(b);
}

void Pair::Display() const {
    cout << "(" << a << ", " << b << ")";
}

void Pair::Read() {
    double a_val, b_val;
    cout << "Введіть a (дійсна частина) = ? "; cin >> a_val;
    cout << "Введіть b (уявна частина) = ? "; cin >> b_val;
    Init(a_val, b_val);
}

double Pair::MultiplyFields() const {
    return a * b;
}

Pair Pair::Add(const Pair& other) const {
    Pair result;
    result.Init(this->a + other.a, this->b + other.b);
    return result;
}