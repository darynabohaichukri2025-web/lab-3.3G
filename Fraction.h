#pragma once
#include <iostream>
#include <string>
#include "Object.h"

using namespace std;

class Fraction : public Object
{
private:
    long whole;
    unsigned short frac;

public:
    long GetWhole() const;
    unsigned short GetFrac() const;

    void SetWhole(long);
    void SetFrac(unsigned short);

    Fraction();
    Fraction(long, unsigned short);
    Fraction(const Fraction&);

    double ToDouble() const;

    Fraction& operator=(const Fraction&);

    friend Fraction operator+(const Fraction&, const Fraction&);
    friend Fraction operator-(const Fraction&, const Fraction&);
    friend Fraction operator*(const Fraction&, const Fraction&);

    friend bool operator==(const Fraction&, const Fraction&);
    friend bool operator!=(const Fraction&, const Fraction&);
    friend bool operator>(const Fraction&, const Fraction&);
    friend bool operator<(const Fraction&, const Fraction&);
    friend bool operator>=(const Fraction&, const Fraction&);
    friend bool operator<=(const Fraction&, const Fraction&);

    Fraction& operator++();
    Fraction operator++(int);
    Fraction& operator--();
    Fraction operator--(int);

    operator string() const;

    friend ostream& operator<<(ostream&, const Fraction&);
    friend istream& operator>>(istream&, Fraction&);
};