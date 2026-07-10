#include<iostream>
using namespace std;

class Student{
public: // ye likhna jaruri h verna ye class public nhi hogi fir koi or function esko access nhi kr paayega;;
    string name;
    int rno;
    float marks;

    //Both are correct
    // Student(string n , int r, int m){
    //     name = n;
    //     rno = r;
    //     marks = m; 
    // }
    Student(string name , int rno, int marks){
        this->name = name;
        // (*this).name = name; // ye bhi ek tarika h esko likhne ka as a pointer
        this->rno = rno;
        this->marks = marks;
    }
};

void change(Student* s){
    s->name = "Kasish";
}
int main(){
    Student s("Rahul",18,85.99);
    cout<<s.name<<endl;
    change(&s); // change the value using pointer or call by refrence
    cout<<s.name<<endl;

}