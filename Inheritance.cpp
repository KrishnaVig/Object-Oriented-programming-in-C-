#include <iostream>
using namespace std;

class Fruits
{

public:
    int fruit1, fruit2;
    int getAmount(int a, int b)
    {
        fruit1 = a;
        fruit2 = b;
        // cout<<"enter the number of fruit1 in the basket"<<endl;
        // cin>>fruit1;
        // cout<<"enter the number of fruit2 in the basket"<<endl;
        // cin>>fruit2;
        return (fruit1 + fruit2);
    }
};

class apples : public Fruits
{
    int apple;

public:
    int setApple(int x)
    {
        apple = x;
        return apple;
    }
};

class Mangoes : public Fruits
{
    int mango;

public:
    int setMango(int x)
    {
        mango = x;
        return mango;
    }
};

int main()
{
    apples a1;
    int p = a1.setApple(5);

    Mangoes m1;
    int q = m1.setMango(10);
    int total;
    Fruits f1;
    total = f1.getAmount(p, q);
    cout << "Total fruits in basket are " << total;
    return 0;
}