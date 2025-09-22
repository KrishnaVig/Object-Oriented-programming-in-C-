#include <iostream>
using namespace std;

class Complex
{
    int a, b;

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
    Complex Sum(Complex other)
    {
        
        Complex result;
        result.a = a + other.a;
        result.b = b + other.b;
        return result;
    }
    void addition(Complex o1,Complex o2){
        a=o1.a+o2.a;
        b=o1.b+o2.b;
    }
};

int main()
{
    Complex c1, c2, c3;
    c1.Set();
    c1.Display();

    c2.Set();
    c2.Display();

    // c3=c1.Sum(c2);
    // c3.Display();
    c3.addition(c1,c2);
    c3.Display();
    
}