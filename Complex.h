#pragma once
#include "Pair.h"

class Complex {
private:
    Pair p; 

public:
    Pair getPair() const { return p; }
    void setPair(Pair p) { this->p = p; }

    void Init(Pair p);
    void Display() const;
    void Read();

    // Методи за варіантом
    Complex Multiply(const Complex& other) const;
    Complex Subtract(const Complex& other) const;
};