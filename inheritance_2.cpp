#include<iostream>
#include<string.h>
using namespace std;

class Student{
    protected:
    int RollNo;
    string Name;
    
    public:
    void GetDetails(){
        cout<<"Enter the name of student "<<endl;
        cin>>Name;
        cout<<"Enter the roll number of student "<<endl;
        cin>>RollNo;
    };
    void DisplayDetails(){
        cout<<RollNo<<"\t\t "<<Name<<"\t\t";
        
    }
};

class marks:public Student{
    protected:
    int subject1;
    int subject2;
    public:
    void GetMarks(){
        cout<<"Enter the marks scored in subject 1"<<endl;
        cin>>subject1;
        cout<<"Enter the marks scored in subject 2"<<endl;
        cin>>subject2;
    }
    void DisplayMarks(){
        cout<<subject1<<"\t\t "<<subject2<<"\t\t";
        // cout<<subject2;
    }
    
};

class result:public marks{
    int TotalMarks;
    
    public:
    void CalculateResult(){
        TotalMarks=subject1+subject2;
        
    }
    void GetResult(){
        cout<<TotalMarks<<"\t\t";
        if (TotalMarks>50)
        {
            cout<<"PASSED";
        }
        else{
        cout<<"FAILED";
        }
    }
};


int main(){
    int n;
    cout<<"Enter total number of students"<<endl;
    cin>>n;
    // Student S[n];
    // marks M[n];
    result R[n];

    for (int i = 0; i < n; i++)
    {
        R[i].GetDetails();
        R[i].GetMarks();
        R[i].CalculateResult();
    }

    cout<<"Roll No.\t Name\t Subject 1\t Subject 2\t Total Marks Obtained\t Result"<<endl;
for (int i = 0; i < n; i++)
    {
        R[i].DisplayDetails();
        R[i].DisplayMarks();
        R[i].GetResult();
        cout<<endl;
    }
    return 0;
    
}
