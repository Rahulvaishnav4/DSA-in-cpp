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

void Rotate(Node *head, int k)
{
    Node *temp = head;

    int len = 1;
    while (temp->next != NULL)
    {
        temp = temp->next;
        len++;
    }

    temp->next = head;
    k = k % len;
    Node *ans = head;
    for (int i = 1; i <= k; i++)
    {
        ans = ans->next;
    }

    head = ans->next;
    ans->next = NULL;
    Display(head);
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(30);
    Node *d = new Node(40); 
    Node *e = new Node(50);
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    int k = 2;
    Rotate(a, k);
}