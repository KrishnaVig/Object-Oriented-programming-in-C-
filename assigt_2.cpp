#include <iostream>
using namespace std;

class rectangle
{
    int length, breadth;
    static int counter;

public:
    void getArea(void);
    void Area();
static void getCount(void){
    cout<<"The number of rectangles whose area has been found are "<<counter-1<<endl;
}
};
void rectangle::Area()
{
    int area;
    area = length * breadth;
    cout << "The area of " << counter << " rectangle is " << area << endl;
}
void rectangle ::getArea(void)
{
    cout << "enter the lenght of rectangle no." << counter << endl;
    cin >> length;
    cout << "enter the breadth of rectangle no." << counter << endl;
    cin >> breadth;
    Area();
    counter++;
}


int rectangle::counter = 1;

int main()
{
    rectangle rect[4];
    for (int i = 0; i < 4; i++)
    {
        rect[i].getArea();
    }
    
    rectangle::getCount();
    return 0;
}