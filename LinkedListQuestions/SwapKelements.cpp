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
int sizeee(Node *head)
{
    Node *temp = head;
    int size = 0;
    while (temp)
    {
        temp = temp->next;
        size++;
    }
    return size;
}
int main()
{
    Node *a = new Node(7);
    Node *b = new Node(9);
    Node *c = new Node(6);
    Node *d = new Node(6);
    Node *e = new Node(7);
    Node *f = new Node(8);
    Node *g = new Node(3);
    Node *h = new Node(0);
    Node *i = new Node(9);
    Node *j = new Node(5);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;
    f->next = g;
    g->next = h;
    h->next = i;
    i->next = j;


    // Display(a);

    int k = 5;

    int size = sizeee(a);
    int prevv = size - k;
    Node *tempS = a;
    Node *tempE = a;
    
    for (int i = 1; i < k; i++)
    {
        tempS = tempS->next;
    }
    
    for (int i = 1; i <= prevv; i++)
    {
        tempE = tempE->next;
    }
    
    cout<<tempS->val<< endl;
    cout<<tempE->val<< endl;
    
    int temp = tempS->val;
    tempS->val = tempE->val;
    tempE->val = temp;

    Display(a);
}