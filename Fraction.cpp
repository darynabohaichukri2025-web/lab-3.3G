#include "Fraction.h"
#include <sstream>
#include <cstdlib>

long Fraction::GetWhole() const { return whole; }
unsigned short Fraction::GetFrac() const { return frac; }

void Fraction::SetWhole(long value)
{
    whole = value;
}

void Fraction::SetFrac(unsigned short value)
{
    if (value < 1000)
        frac = value;
    else
    {
        cout << "Error: invalid fraction part\n";
        exit(1);
    }
}

Fraction::Fraction()
{
    SetWhole(0);
    SetFrac(0);
}

Fraction::Fraction(long w, unsigned short f)
{
    SetWhole(w);
    SetFrac(f);
}

Fraction::Fraction(const Fraction& other)
{
    SetWhole(other.GetWhole());
    SetFrac(other.GetFrac());
}

double Fraction::ToDouble() const
{
    return GetWhole() + GetFrac() / 1000.0;
}

Fraction& Fraction::operator=(const Fraction& other)
{
    if (this != &other)
    {
        SetWhole(other.GetWhole());
        SetFrac(other.GetFrac());
    }
    return *this;
}

Fraction operator+(const Fraction& a, const Fraction& b)
{
    double r = a.ToDouble() + b.ToDouble();
    return Fraction((long)r, (unsigned short)((r - (long)r) * 1000));
}

Fraction operator-(const Fraction& a, const Fraction& b)
{
    double r = a.ToDouble() - b.ToDouble();
    return Fraction((long)r, (unsigned short)((r - (long)r) * 1000));
}

Fraction operator*(const Fraction& a, const Fraction& b)
{
    double r = a.ToDouble() * b.ToDouble();
    return Fraction((long)r, (unsigned short)((r - (long)r) * 1000));
}

bool operator==(const Fraction& a, const Fraction& b)
{
    return a.GetWhole() == b.GetWhole() &&
        a.GetFrac() == b.GetFrac();
}

bool operator!=(const Fraction& a, const Fraction& b)
{
    return !(a == b);
}

bool operator>(const Fraction& a, const Fraction& b)
{
    return a.ToDouble() > b.ToDouble();
}

bool operator<(const Fraction& a, const Fraction& b)
{
    return a.ToDouble() < b.ToDouble();
}

bool operator>=(const Fraction& a, const Fraction& b)
{
    return !(a < b);
}

bool operator<=(const Fraction& a, const Fraction& b)
{
    return !(a > b);
}

Fraction& Fraction::operator++()
{
    SetWhole(GetWhole() + 1);
    return *this;
}

Fraction Fraction::operator++(int)
{
    Fraction temp(*this);
    ++(*this);
    return temp;
}

Fraction& Fraction::operator--()
{
    SetWhole(GetWhole() - 1);
    return *this;
}

Fraction Fraction::operator--(int)
{
    Fraction temp(*this);
    --(*this);
    return temp;
}

Fraction::operator string() const
{
    stringstream ss;
    ss << GetWhole() << "." << GetFrac();
    return ss.str();
}

ostream& operator<<(ostream& out, const Fraction& f)
{
    out << string(f);
    return out;
}

istream& operator>>(istream& in, Fraction& f)
{
    long w;
    int fr;

    cout << "Whole: ";
    in >> w;
    cout << "Frac: ";
    in >> fr;

    f.SetWhole(w);
    f.SetFrac(fr);

    return in;
}