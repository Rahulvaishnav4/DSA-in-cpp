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

void Recursively(Node *head)
{
    if (head == NULL)
    {
        return;
    }
    cout << head->val << " ";
    Recursively(head->next);
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(43);
    Node *c = new Node(45);

    a->next = b;
    b->next = c;
    Recursively(a);
}