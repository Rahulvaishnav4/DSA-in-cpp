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

Node *merge(Node *list1, Node *list2)
{
    Node *a = list1;
    Node *b = list2;

    Node *all = new Node(100);
    Node *temp = all;
    while (a != NULL && b != NULL)
    {
        if (a->val <= b->val)
        {
            temp->next = a;
            a = a->next;
            temp = temp->next;
        }
        else
        {
            temp->next = b;
            b = b->next;
            temp = temp->next;
        }
    }
    if (a != NULL)
        temp->next = a;
    if (b != NULL)
        temp->next = b;

    return all->next;
}

Node *sortList(Node *head)
{
    if (head == NULL || head->next == NULL)
        return head;
    Node *slow = head;
    Node *fast = head->next;

    while (fast->next != NULL && fast->next->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    Node *a = head;
    Node *b = slow->next;
    slow->next = NULL;

    a = sortList(a);
    b = sortList(b);

    Node *c = merge(a, b);
    return c;
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(40);
    Node *c = new Node(30);
    Node *d = new Node(20);
    Node *e = new Node(5);
    Node *f = new Node(25);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;

    Node *sorted = sortList(a);
    Display(sorted);
}