#include <iostream>
using namespace std;

class Node
{ 
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void Display(Node* head){
    while(head != NULL){
        cout<<head->val<<" ";
        head = head->next;
    }
}

void RemoveDuplicate(Node* head){
    Node* temp = head;
    while(temp != NULL && temp->next != NULL){          
        if(temp->val == temp->next->val){
           temp->next = temp->next->next;
        }
        else{
            temp = temp->next;
        }
    }
    Display(head);
}

int main()
{
    Node *a = new Node(10);
    Node *b = new Node(10);
    Node *c = new Node(10);
    Node *d = new Node(20);
    a->next = b;
    b->next = c;
    c->next = d;

    RemoveDuplicate(a);
}