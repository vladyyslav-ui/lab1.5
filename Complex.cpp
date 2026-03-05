#include "Complex.h"
#include <iostream>

using namespace std;

void Complex::Init(Pair p) {
    setPair(p);
}

void Complex::Display() const {
    p.Display();
    cout << endl;
}

void Complex::Read() {
    Pair temp;
    cout << "Введення комплексного числа:" << endl;
    temp.Read();           
    Init(temp);
}

Complex Complex::Multiply(const Complex& other) const {
    double a = p.getA();
    double b = p.getB();
    double c = other.p.getA();
    double d = other.p.getB();

    Pair resultPair;
    resultPair.Init((a * c) - (b * d), (a * d) + (b * c));

    Complex resultComplex;
    resultComplex.Init(resultPair);
    return resultComplex;
}

Complex Complex::Subtract(const Complex& other) const {
    double a = p.getA();
    double b = p.getB();
    double c = other.p.getA();
    double d = other.p.getB();

    Pair resultPair;
    resultPair.Init(a - c, b - d);

    Complex resultComplex;
    resultComplex.Init(resultPair);
    return resultComplex;
}