#pragma once
#include "Fraction.h"

class Calculator
{
private:
    Fraction a;
    Fraction b;

public:
    Calculator();
    Calculator(Fraction, Fraction);
    Calculator(const Calculator&);

    Fraction GetA() const;
    Fraction GetB() const;

    void SetA(Fraction);
    void SetB(Fraction);

    Calculator& operator=(const Calculator&);

    friend Fraction operator+(const Calculator&, const Calculator&);
    friend Fraction operator-(const Calculator&, const Calculator&);
    friend Fraction operator*(const Calculator&, const Calculator&);

    friend bool operator==(const Calculator&, const Calculator&);
    friend bool operator!=(const Calculator&, const Calculator&);
    friend bool operator>(const Calculator&, const Calculator&);
    friend bool operator<(const Calculator&, const Calculator&);
    friend bool operator>=(const Calculator&, const Calculator&);
    friend bool operator<=(const Calculator&, const Calculator&);

    Calculator& operator++();
    Calculator operator++(int);
    Calculator& operator--();
    Calculator operator--(int);

    operator string() const;

    friend ostream& operator<<(ostream&, const Calculator&);
    friend istream& operator>>(istream&, Calculator&);
};