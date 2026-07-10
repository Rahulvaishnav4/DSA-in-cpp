#include <iostream>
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

class LinkedList
{
public:
    Node *head;
    Node *tail;
    Node *prev;
    int size;
    LinkedList()
    {
        head = tail = prev = NULL;
        size = 0;
    }

    void InsertAtHead(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }
    void InsertAtEnd(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            Node *t = head;
            while (t->next != NULL)
            {
                t = t->next;
            }
            t->next = temp;
            temp->prev = t;
            tail = temp;
        }
        size++;
    }

    void InsertAtIndex(int val, int idx)
    {
        Node *temp = new Node(val);
        if (size < idx)
            cout << "Invalid Index" << endl;
        else if (idx == 0)
            InsertAtHead(val);
        else if (idx == size)
            InsertAtEnd(val);

        else
        {
            Node *t = head;
            for (int i = 1; i < idx; i++)
            {
                t = t->next;
            }
            temp->next = t->next;
            t->next->prev = temp;
            t->next = temp;
            temp->prev = t;
            size++;
        }
    }

    void DeleteAtHead(){
        if(size == 0) cout<<" List is Empty..";
        else if(size == 1) {
            head = tail = NULL;
            size--;
        }
        else{
            head = head->next;
            size--;
        }
    }
    void DeleteAtEnd(){
        if(size == 0) cout<<" List is Empty..";
        else if(size == 1) {
            head = tail = NULL;
            size--;
        }
        else{
            Node* t = head;
            while(t->next->next != NULL){
                t = t->next;
            }
            
        }
    }

    void Display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    void DisplayRev()
    {
        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        tail = temp;
        while (tail != NULL)
        {
            cout << tail->val << " ";
            tail = tail->prev;
        }
    }
};

int main()
{
    LinkedList ll;
   
    ll.InsertAtHead(30);
    ll.InsertAtHead(20);
    ll.InsertAtHead(10);

    ll.InsertAtEnd(40);
    ll.InsertAtEnd(50);
    ll.InsertAtEnd(60);

    ll.InsertAtIndex(100, 3);
    // ll.DisplayRev();
    // cout << endl;
    ll.Display();
    ll.DeleteAtHead();
    ll.Display();
    ll.DeleteAtHead();
    ll.Display();
}
