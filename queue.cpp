#include<iostream>
using namespace std;

class Queue{
    int arr[3];
    int front=-1;
    int rear=-1;
    public:
    // bool isEmpty(){
    //     return front=-1;
    // }
    // bool isFull(){
    //     return rear=2
    // }
    void enqueue(int x){
        if(rear>=2){
            cout<<"queue is full"<<endl;
        }
        if(front=-1){
            front=0;
        }
        else{
            rear++;
            arr[rear]=x;
        }
    }

    void dequeue(){
        if(front<0){
            cout<<"stack is empty"<<endl;
        }
        else{
            front++;
        }
    }

    int Front(){
        return arr[front];
    }
    int Rear(){
        return arr[rear];
    }
    // bool isEmpty(){
    //     if(front>rear){
    //         return 0;
    //     }
    //     else{
    //         return 1;
    //     }
    // }
};

int main(){
    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    
    cout<<"the front element is "<<q.Front()<<endl;
    cout<<"the rear element is "<<q.Rear()<<endl;
    q.dequeue();
      cout<<"the front element is "<<q.Front()<<endl;
       cout<<"the rear element is "<<q.Rear()<<endl;
    q.dequeue();
      cout<<"the front element is "<<q.Front()<<endl;
       cout<<"the rear element is "<<q.Rear()<<endl;
    q.dequeue();
      
    return 0;
}