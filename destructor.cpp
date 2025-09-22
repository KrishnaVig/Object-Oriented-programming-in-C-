#include<iostream>
using namespace std;

class num{
    static int count;
    public:
    num(){
        count++;
        cout<<"constructor called for object number "<<count<<endl;

    }
    ~num(){
        cout<<"destructor called for object number "<<count<<endl;
        count--;
    }
};
int num::count;


int main(){
    cout<<"We are inside the main function"<<endl;
    cout<<"creating 1st object n1"<<endl;
    num n1;
    {cout<<"creating 2nd and 3rd object n2 and n3 respectively"<<endl;
    num n2,n3;
    cout<<"Exiting this block"<<endl;
    ;}
    cout<<"Back to main"<<endl;
    return 0;
}