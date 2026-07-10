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

void size(Node *head, int count)
{
    Node *temp = head;
    while (temp != NULL)
    {
        // cout<<temp->val<<" ";
        count = count + 1;
        temp = temp->next;
    }
    cout << count;
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(30);
    Node *d = new Node(40);
    Node *e = new Node(40);
    Node *f = new Node(40);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;

    int count = 0;
    size(a, count);
}