#include<iostream>
using namespace std;

class rectangle{
    int length, breadth;
    public:
    rectangle(void);
    rectangle(int a,int b);
    rectangle(int x);

    int area(void){
        int area;
        area=length*breadth;
        return area;
    }
    
};
rectangle::rectangle(void){
    length=0;
    breadth=0;
}
rectangle::rectangle(int a, int b){
    length=a;
    breadth=b;
}
rectangle::rectangle(int x){
    length=x;
    breadth=x;
}

int main(){
    int result;
    rectangle R1  ;
    result=R1.area();
    cout<<"The area of rectangle is "<<result<<endl;

    rectangle R2(2,3);
    result=R2.area();
    cout<<"The area of rectangle is "<<result<<endl;

    rectangle R3(4);
    result=R3.area();
    cout<<"The area of rectangle is "<<result<<endl;

    return 0;
}