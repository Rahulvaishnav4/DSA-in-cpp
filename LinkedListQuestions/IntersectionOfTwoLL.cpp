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

Node* getIntersectionNode(Node* headA, Node* headB)
{
    Node* tempA = headA;
    Node* tempB = headB;

    int lenA = 0;
    while (tempA != NULL)
    {
        lenA++;
        tempA = tempA->next;
    }

    int lenB = 0;
    while (tempB != NULL)
    {
        lenB++;
        tempB = tempB->next;
    }

    tempA = headA;
    tempB = headB;

    if (lenA > lenB)
    {
        int diff = lenA - lenB;

        for (int i = 1; i <= diff; i++)
        {
            tempA = tempA->next;
        }
    }
    else
    {
        int diff = lenB - lenA;

        for (int i = 1; i <= diff; i++)
        {
            tempB = tempB->next;
        }
    }

    while (tempA != tempB)
    {
        tempA = tempA->next;
        tempB = tempB->next;
    }

    return tempA;
}

int main()
{
    // common part
    Node *c1 = new Node(30);
    Node *c2 = new Node(40);
    Node *c3 = new Node(50);

    c1->next = c2;
    c2->next = c3;

    // list A
    Node *a1 = new Node(10);
    Node *a2 = new Node(20);

    a1->next = a2;
    a2->next = c1;

    // list B
    Node *b1 = new Node(15);

    b1->next = c1;

    Node* ans = getIntersectionNode(a1, b1);

    if(ans != NULL)
        cout << "Intersection Node Value: " << ans->val;
    else
        cout << "No Intersection";

}