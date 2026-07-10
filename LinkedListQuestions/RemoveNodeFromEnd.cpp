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
    Node *t = head;
    while (t != NULL)
    {
        cout << t->val << " ";
        t = t->next;
    }
}
void answer(Node *head, int n)
{
    Node *temp = head;
    int size = 1;
    while (temp->next != NULL)
    {
        size++;
        temp = temp->next;
    }

    int finalSize = size - n;

    if (size <= 1)
        head = NULL;
    else if (finalSize == 0)
        head = head->next;
    else
    {
        Node *ans = head;
        for (int i = 1; i <= finalSize - 1; i++)
        {
            ans = ans->next;
        }
        ans->next = ans->next->next;
    }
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

    int n = 3;
    answer(a, n);
}

// second Way >> Traverse the list one time only and without finding length

// class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         ListNode* slow = head;
//         ListNode* fast = head;

//         for(int i=1; i<=n+1;i++){
//             if(fast == NULL) return head->next;
//             fast = fast->next;
//         }
//         while(fast != NULL){
//             slow = slow->next;
//             fast = fast->next;
//         }
//         slow->next = slow->next->next;
//         return head;
//     }
// };