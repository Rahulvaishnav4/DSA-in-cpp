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

class LinkedList
{
public:
    Node *head;
    Node *tail;
    int size;

    LinkedList()
    {
        head = tail = NULL;
        size = 0;
    }

    void InsertAtEnd(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            tail->next = temp;
            tail = temp;
        }
        size++;
    }

    void InsertAtHead(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            temp->next = head;
            head = temp;
        }
        size++;
    }

    void InsertAtIndex(int index, int val)
    {
        if (index < 0 || index > size)
            cout << "Invalid Index" << endl;
        else if (index == 0)
            InsertAtHead(val);
        else if (index == size)
            InsertAtEnd(val);

        else
        {
            Node *t = new Node(val);
            Node *temp = head;
            for (int i = 1; i <= index - 1; i++)
            {
                temp = temp->next;
            }

            t->next = temp->next;
            temp->next = t;
            size++;
        }
    }
    int GetEleIndex(int idx)
    {
        Node *temp = head;
        if (idx < 0 || idx >= size)
        {
            cout << "Invalid Index" << endl;
            return -1;
        }
        else if (idx == 0)
            return head->val;
        else if (idx == size)
            return tail->val;
        else
        {
            for (int i = 0; i < idx; i++)
            {
                temp = temp->next;
            }
            return temp->val;
        }
    }

    void DeleteAtHead()
    {
        if (size == 0)
            cout << "List is enpty" << endl;
        else if (size == 1)
        {
            head = tail = NULL;
            size--;
        }
        else if (size > 1)
        {
            head = head->next;
            size--;
        }
    }

    void DeleteAtTail()
    {
        if (size == 0)
            cout << "List is empty" << endl;
        else if (size == 1)
        {
            head = tail = NULL;
            size--;
        }
        else if (size > 1)
        {
            Node *temp = head;
            while (temp->next != tail)
            {
                temp = temp->next;
            }
            temp->next = NULL;
            tail = temp;
            size--;
        }
    }

    void DeleteAtIndex(int idx)
    {

        if (idx < 0 || idx >= size)
        {
            cout << "Invalid Index" << endl;
            return;
        }
        else if (idx == 0)
            return DeleteAtHead();
        else if (idx == size)
            return DeleteAtTail();

        else
        {
            Node *temp = head;

            for (int i = 1; i < idx; i++)
            {
                temp = temp->next;
            }
            temp->next = temp->next->next;
            size--;
        }
    }
    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    LinkedList ll;

    // Tail pr value insert krna
    ll.InsertAtEnd(10);
    ll.InsertAtEnd(20);
    ll.InsertAtEnd(30);
    ll.InsertAtEnd(40);
    ll.display();

    // Head pr value insert krna
    ll.InsertAtHead(100);
    ll.display();

    // Middle me value insert krna
    ll.InsertAtIndex(2, 90);
    ll.display();

    cout<<endl;
    cout<<endl;
    // Get value using index
    // cout << ll.GetEleIndex(3);
    // cout << endl;

    // Delete the First Node/value
    // ll.DeleteAtHead();
    // ll.display();

    // // Delete the Last Node/value
    ll.DeleteAtTail();
    ll.display();

    // ll.DeleteAtIndex(3);
    // ll.display();
}