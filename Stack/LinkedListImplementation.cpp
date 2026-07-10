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
class Stack
{
public:
    int size;
    Node *head;

    Stack()
    {
        this->size = 0;
        this->head = NULL;
    }
    void push(int val)
    {
        Node *temp = new Node(val);
        temp->next = head;
        head = temp;
        size++;
    }
    void pop()
    {
        if (head == NULL)
        {
            cout << "Stack is Empty !" << endl;
            return;
        }
        head = head->next;
        size--;
    }
    int top()
    {
        if (head == NULL)
        {
            cout << "Stack is Empty !" << endl;
            return -1;
        }
        return head->val;
    }
};
int main()
{
    Stack st;
    st.pop();
    cout << st.top() << endl;

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    cout << st.top() << endl;
    cout << st.size << endl;
}
