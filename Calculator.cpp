#include "Calculator.h"
#include <sstream>

Calculator::Calculator() : a(), b() {}

Calculator::Calculator(Fraction x, Fraction y)
{
    SetA(x);
    SetB(y);
}

Calculator::Calculator(const Calculator& other)
{
    SetA(other.GetA());
    SetB(other.GetB());
}

Fraction Calculator::GetA() const { return a; }
Fraction Calculator::GetB() const { return b; }

void Calculator::SetA(Fraction v) { a = v; }
void Calculator::SetB(Fraction v) { b = v; }

Calculator& Calculator::operator=(const Calculator& other)
{
    if (this != &other)
    {
        SetA(other.GetA());
        SetB(other.GetB());
    }
    return *this;
}


Fraction operator+(const Calculator& c1, const Calculator& c2)
{
    return c1.GetA() + c2.GetA();
}

Fraction operator-(const Calculator& c1, const Calculator& c2)
{
    return c1.GetA() - c2.GetA();
}

Fraction operator*(const Calculator& c1, const Calculator& c2)
{
    return c1.GetA() * c2.GetA();
}


bool operator==(const Calculator& c1, const Calculator& c2)
{
    return c1.GetA() == c2.GetA();
}

bool operator!=(const Calculator& c1, const Calculator& c2)
{
    return !(c1 == c2);
}

bool operator>(const Calculator& c1, const Calculator& c2)
{
    return c1.GetA() > c2.GetA();
}

bool operator<(const Calculator& c1, const Calculator& c2)
{
    return c1.GetA() < c2.GetA();
}

bool operator>=(const Calculator& c1, const Calculator& c2)
{
    return !(c1 < c2);
}

bool operator<=(const Calculator& c1, const Calculator& c2)
{
    return !(c1 > c2);
}


Calculator& Calculator::operator++()
{
    ++a;
    return *this;
}

Calculator Calculator::operator++(int)
{
    Calculator temp(*this);
    ++(*this);
    return temp;
}

Calculator& Calculator::operator--()
{
    --a;
    return *this;
}

Calculator Calculator::operator--(int)
{
    Calculator temp(*this);
    --(*this);
    return temp;
}


Calculator::operator string() const
{
    stringstream ss;

    ss << "A=" << string(GetA())
        << " B=" << string(GetB());

    return ss.str();
}


ostream& operator<<(ostream& out, const Calculator& c)
{
    out << string(c);
    return out;
}

istream& operator>>(istream& in, Calculator& c)
{
    Fraction x, y;

    cout << "Enter A:\n";
    in >> x;
    cout << "Enter B:\n";
    in >> y;

    c.SetA(x);
    c.SetB(y);

    return in;
}