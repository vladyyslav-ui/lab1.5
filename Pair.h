#pragma once

class Pair {
private:
    double a;
    double b;

public:
    double getA() const { return a; }
    double getB() const { return b; }

    void setA(double a) { this->a = a; }
    void setB(double b) { this->b = b; }

    void Init(double a, double b);
    void Display() const;
    void Read();

    double MultiplyFields() const;
    Pair Add(const Pair& other) const;
};