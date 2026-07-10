#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void Display(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
}
Node *RLL(Node *head)
{
    if (head == NULL || head->next == NULL)
        return head;

    Node *newNode = RLL(head->next);
    head->next->next = head;
    head->next = NULL;

    return newNode;
}
Node *reverseEvenLengthGroups(Node *head)
{
    int idx = 1;

    Node *dummy = new Node(100);
    Node *t = dummy;

    Node *temp = head;

    while (temp != NULL)
    {
        Node* a = temp;
        for(int i = 1; i < idx; i++){
            a = a->next;
        }
        a->next = NULL;

        RLL(a);
        idx++;
        t->next = a;
        a->next = temp;
        temp = temp->next;
    }

    return dummy->next;
}
int main()
{
    Node *p = new Node(5);
    Node *q = new Node(2);
    Node *r = new Node(6);
    Node *s = new Node(3);
    Node *t = new Node(9);
    Node *u = new Node(1);
    Node *v = new Node(7);
    Node *w = new Node(3);
    Node *x = new Node(8);
    Node *y = new Node(4);

    p->next = q;
    q->next = r;
    r->next = s;
    s->next = t;
    t->next = u;
    u->next = v;
    v->next = w;
    w->next = x;
    x->next = y;

    reverseEvenLengthGroups(p);

    Display(p);
}