#include <iostream>
using namespace std;

class Complex;

class calculator
{
public:
    int sumRealComplex(Complex, Complex);
    int sumCompComplex(Complex, Complex);
};

class Complex
{
    int a, b;
    friend class calculator;
    // friend int calculator::sumRealComplex(Complex, Complex);
    // friend int calculator::sumCompComplex(Complex, Complex);

public:
    void Set()
    {
        int x, y;
        cout << "Enter the value of real and imaginery part of complex number" << endl;
        cin >> x >> y;

        a = x;
        b = y;
    }
    void Display()
    {
        cout << "The entered complex number is " << a << " + " << b << "i" << endl;
    }
};
int calculator::sumRealComplex(Complex c1, Complex c2)
{
    return (c1.a + c2.a);
}
int calculator::sumCompComplex(Complex c1, Complex c2)
{
    return (c1.b + c2.b);
}
int main()
{
    Complex o1, o2;
    o1.Set();
    o2.Set();

    calculator calc;
    int real = calc.sumRealComplex(o1, o2);
    cout << "The sum of real part of the complex numbers is " << real << endl;
    int comp = calc.sumCompComplex(o1, o2);
    cout << "The sum of real part of the complex numbers is " << comp << endl;

    return 0;
}