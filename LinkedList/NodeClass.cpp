#include<iostream>
using namespace std;
class Node{ // Linked list node
public:
    int val;
    Node* next;

    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
int main(){

    // Initialize the values ... way  1 -> ye tb chlega jab class me sirf variable declaration hoga constructor initialize nhi hoga 
    // Node a;
    // a.val = 10;
    // Node b;
    // b.val = 20;
    // Node c;
    // c.val = 30;
    // Node d;
    // d.val = 40;

    // Initialize the values ... way  2 -> ye tabhi chlega jab class me constructor function use krenge 
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);

    // Store the address of next node .. ese Forming linked list bhi bolte h
    a.next = &b;
    b.next = &c;
    c.next = &d;
    // d.next = NULL;    // ye abhi jaruri nhi h kyuki uper humne linked list node class me saare next node me null daal diya h


    cout<<a.val<<endl;
    cout<<(*(a.next)).val<<endl;
    cout<<(a.next)->val<<endl;

    a.next->val = 70; // value change of b
    cout<<b.val << endl;
    cout<<&b;
}