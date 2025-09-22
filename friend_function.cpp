#include <iostream>
using namespace std;
class c2;
class c1
{
    int a;
    friend void swap(c1 &object1, c2 &object2);
    friend int add(c1 &object1, c2 &object2);

public:
    void Setdata(int x)
    {
        a = x;
    }
    void display()
    {
        cout << "The value of a is " << a << endl;
    }
};
class c2
{
    int b;

public:
    void Setdata(int x)
    {
        b = x;
    }
    void display()
    {
        cout << "The value of b is " << b << endl;
    }
    friend void swap(c1 &object1, c2 &object2);
    friend int add(c1 &object1, c2 &object2);
};

void swap(c1 &object1, c2 &object2)
{
    int temp;
    temp = object1.a;
    object1.a = object2.b;
    object2.b = temp;
}
int add(c1 &object1, c2 &object2)
{
    int sum;
    sum = object1.a + object2.b;
    cout << "a+b= " << sum << endl;
    return sum;
}

int main()
{
    c1 object1;
    object1.Setdata(1);
    object1.display();
    c2 object2;
    object2.Setdata(2);
    object2.display();

    swap(object1, object2);

    object1.display();
    object2.display();

    add(object1, object2);
    return 0;
}
