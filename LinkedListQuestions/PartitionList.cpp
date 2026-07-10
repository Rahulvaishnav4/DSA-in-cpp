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

Node *partition(Node *head, int x)
{
    Node *lessHead = new Node(0);
    Node *greaterHead = new Node(0);
    Node *less = lessHead;
    Node* greater = greaterHead;

    Node* temp = head;
    while (temp != NULL)
    {
        Node *nextNode = temp->next;
        temp->next = NULL;

        if (temp->val < x)
        {
            less->next = temp;
            less = less->next;
        }
        else{
            greater->next = temp;
            greater = greater->next;
        }
        temp = nextNode;
    }
    less->next = greaterHead->next;
    return lessHead->next;
}
int main()
{
    Node *a = new Node(1);
    Node *b = new Node(4);
    Node *c = new Node(3);
    Node *d = new Node(2);
    Node *e = new Node(5);
    Node *f = new Node(2);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;

    int x = 3;

    Node *part = partition(a, x);
    Display(part);
}