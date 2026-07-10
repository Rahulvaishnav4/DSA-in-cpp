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

// print the linked list using function
void display(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
}
// insert the next node to last position
void InsertAtEnd(Node *head, int val)
{
    Node *t = new Node(val);
    while (head->next != NULL)
        head = head->next;
    head->next = t;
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

    cout << (*a).val << endl;
    cout << c->val << endl;

    // cout<<a->next->next->next->val << endl; // Print the d value 40

    // print all the node values

    // Node* temp = a;
    // while(temp != NULL){
    //     cout<<temp->val << " ";
    //     temp = temp->next;
    // }

    // Send only the first value ;

    display(a); // before insertion
    cout << endl;
    InsertAtEnd(a, 50);
    display(a); // after insertion
}