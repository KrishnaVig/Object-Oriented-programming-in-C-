#include<iostream>
using namespace std;

class lab_1{
    private:
    int a,b,c;
    public:
    int d,e;
    void setData(int x,int y,int z);
    void GetData(){
        cout<<"The value of a is "<<a<<endl;
        cout<<"The value of b is "<<b<<endl;
        cout<<"The value of c is "<<c<<endl;
        cout<<"The value of d is "<<d<<endl;
        cout<<"The value of e is "<<e<<endl;
    }

};
void lab_1 :: setData(int x,int y, int z){
    a=x;
    b=y;
    c=z;

}


int main(){
    lab_1 krishna ;
    krishna.d=19;
    krishna.e=2005;
    krishna.setData(2,3,4);
    krishna.GetData();
    //cout<<"Hello"<<endl;
    return 0;
}