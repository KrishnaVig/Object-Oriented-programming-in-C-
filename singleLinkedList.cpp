#include<iostream>
using namespace std;

class node
{public:
    int data;
    node* next;
    node(int x){
        data=x;
        next=nullptr;
    }
};

class linkedList{
    public:
    node* head; 
    linkedList(){
        head=nullptr;
    }
    void insertAtEnd(int x){
        node *temp=new node(x);
        if(head=NULL){
            head=temp;
            return;
        }
        else{
        temp->next=head;
        head=temp;
    }
}
    void insertAtBeginning(int y){
        node *temp= new node(y);
        temp->data=y;
        temp->next=head;
        head=temp;
    }
    void display(){
        node* current;
        current=head;
        while(current!=nullptr){
            cout<<current->data<<endl;
            current=current->next;
        }
    }
};


int main(){
    
    linkedList list;
    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.display();
}