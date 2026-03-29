#include <iostream>
#include "Calculator.h"

using namespace std;

int main()
{

    Fraction f1;                   
    Fraction f2(2, 345);            
    Fraction f3 = f2;                

    cout << "Enter f1:\n";
    cin >> f1;

    cout << "\nf1 = " << f1 << endl;
    cout << "f2 = " << f2 << endl;
    cout << "f3 = " << f3 << endl;

    cout << "\n=== Fraction operations ===\n";

    cout << "f1 + f2 = " << f1 + f2 << endl;
    cout << "f1 - f2 = " << f1 - f2 << endl;
    cout << "f1 * f2 = " << f1 * f2 << endl;

    cout << "\nComparisons:\n";
    cout << "f1 == f2 : " << (f1 == f2) << endl;
    cout << "f1 != f2 : " << (f1 != f2) << endl;
    cout << "f1 > f2 : " << (f1 > f2) << endl;
    cout << "f1 < f2 : " << (f1 < f2) << endl;
    cout << "f1 >= f2 : " << (f1 >= f2) << endl;
    cout << "f1 <= f2 : " << (f1 <= f2) << endl;

    cout << "\nIncrement / Decrement:\n";

    cout << "++f1 = " << ++f1 << endl;
    cout << "f1++ = " << f1++ << endl;
    cout << "--f1 = " << --f1 << endl;
    cout << "f1-- = " << f1-- << endl;

    cout << "f1 after ops = " << f1 << endl;

    Calculator c1(f1, f2);
    Calculator c2(f2, f1);

    cout << "\n=== Calculator objects ===\n";
    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;

    cout << "\nCalculator operations:\n";

    cout << "c1 + c2 = " << (c1 + c2) << endl;
    cout << "c1 - c2 = " << (c1 - c2) << endl;
    cout << "c1 * c2 = " << (c1 * c2) << endl;

    cout << "\nComparisons:\n";
    cout << "c1 == c2 : " << (c1 == c2) << endl;
    cout << "c1 != c2 : " << (c1 != c2) << endl;
    cout << "c1 > c2 : " << (c1 > c2) << endl;
    cout << "c1 < c2 : " << (c1 < c2) << endl;
    cout << "c1 >= c2 : " << (c1 >= c2) << endl;
    cout << "c1 <= c2 : " << (c1 <= c2) << endl;

    cout << "\nIncrement Calculator:\n";

    cout << "++c1 = " << ++c1 << endl;
    cout << "c1++ = " << c1++ << endl;

    cout << "\n=== Array of Fraction ===\n";

    const int SIZE = 3;
    Fraction arr[SIZE];

    cout << "Enter array:\n";
    for (int i = 0; i < SIZE; i++)
        cin >> arr[i];

    cout << "Array:\n";
    for (int i = 0; i < SIZE; i++)
        cout << arr[i] << endl;

    cout << "\n=== String conversion ===\n";

    string s = string(f1);
    cout << "f1 as string: " << s << endl;

    string sc = string(c1);
    cout << "c1 as string: " << sc << endl;

    cout << "\n=== Size ===\n";

    cout << "Fraction size: " << sizeof(Fraction) << endl;
    cout << "Calculator size: " << sizeof(Calculator) << endl;

#pragma pack(push,1)
    cout << "\nWith pack(1):\n";
    cout << "Fraction size: " << sizeof(Fraction) << endl;
    cout << "Calculator size: " << sizeof(Calculator) << endl;
#pragma pack(pop)

    return 0;
}