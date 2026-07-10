#include <iostream>
using namespace std;
class Node
{ // Linked list node
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

Node *Check(Node *head)
{
    Node *slow = head;
    Node *fast = head;
    bool flag = false;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (fast == slow)
        {
            flag = true;
            break;
        }
    }
    if (flag == false)
        return NULL;
    else
    {
        Node *temp = head;
        while (temp != slow)
        {
            temp = temp->next;
            slow = slow->next;
        }
    }
    return slow;
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(30);
    Node *d = new Node(40);
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = b;

    cout << Check(a)->val;
}