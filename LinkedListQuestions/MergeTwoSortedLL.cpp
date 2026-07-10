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

void Display(Node *head)
{
    while (head != NULL)
    {
        cout << head->val << " ";
        head = head->next;
    }
}
Node* MergeList(Node *head1, Node *head2)
{
    Node *first = head1;
    Node *sec = head2;

    Node* dummy = new Node(-1);
    Node* tail = dummy;

    while (first != NULL && sec != NULL)
    {
        if (first->val <= sec->val)
        {
            tail->next = first;
            first = first->next;
        }
        else if (sec->val <= first->val)
        {
            tail->next = sec;
            sec = sec->next;
        }
        tail = tail->next;
    }

    if(first != NULL){
        tail->next= first;
    }
    
    if(sec != NULL){
        tail->next = sec;
    }
    return dummy->next;
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(40);
    
    a->next = b;
    b->next = c;
    
    Node *x = new Node(10);
    Node *y = new Node(30);
    Node *z = new Node(40);
    x->next = y;
    y->next = z;
    
    MergeList(a,x);
    Display(a);
}