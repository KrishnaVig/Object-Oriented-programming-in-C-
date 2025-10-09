#include<iostream>
using namespace std;


class stack{
private:
    int arr[3];
    int top=-1;
public:
    void push (int a){
       if(top==2){
        cout<<"overflow condition"<<endl;
    }
    else{
    top=top+1;
    arr[top]=a;}
}
    void pop(){
        if(top==-1){
            cout<<"stack underflow"<<endl;
        }
        else{
        top--;}
    }

    int peek(){
         if(top==-1){
            cout<<"stack underflow"<<endl;
            return 0;
        }
        else{
        return arr[top];
    }
    }
    // bool isEmpty(){
    //     return 
    // }
};

int main(){
    stack S;
    S.push(10);
    S.push(20);
    S.push(30);


    cout<<" "<<S.peek()<<endl;
    S.push(40);
    S.pop();
    cout<<" "<<S.peek()<<endl;
    return 0;   
}