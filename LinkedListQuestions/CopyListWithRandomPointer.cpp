#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node* random;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->random = NULL;
    }
};

void Display(Node* head){
    Node* temp = head;
    while(temp){
        cout<<temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

Node* copyRandomList(Node* head){

    if(head == NULL) return NULL;

    // STEP 1: Duplicate list
    Node* dummy = new Node(10);
    Node* t = dummy;

    Node* temp = head;
    while(temp){
        Node* newNode = new Node(temp->val);
        t->next = newNode;
        t = t->next;
        temp = temp->next;
    }

    Node* duplicate = dummy->next;

    // STEP 2: Merge original + duplicate
    Node* a = head;
    Node* b = duplicate;

    Node* newHead = new Node(-1);
    Node* tempD = newHead;

    while(a){
        tempD->next = a;
        tempD = tempD->next;
        a = a->next;

        tempD->next = b;
        tempD = tempD->next;
        b = b->next;
    }

    Node* merged = newHead->next;

    // STEP 3: Fix random pointers
    Node* t1 = merged;
    while(t1){
        Node* copy = t1->next;
        if(t1->random){
            copy->random = t1->random->next;
        }
        t1 = t1->next->next;
    }

    // STEP 4: Separate lists
    Node* d1 = new Node(-1); // original
    Node* d2 = new Node(-1); // copy

    Node* p = d1;
    Node* q = d2;

    Node* curr = merged;

    while(curr){
        p->next = curr;
        p = p->next;
        curr = curr->next;

        q->next = curr;
        q = q->next;
        curr = curr->next;
    }

    p->next = NULL;
    q->next = NULL;

    return d2->next;
}

int main()
{
    Node *a = new Node(7);
    Node *b = new Node(13);
    Node *c = new Node(11);
    Node *d = new Node(10);
    Node *e = new Node(1);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    a->random = NULL;
    b->random = a;
    c->random = e;
    d->random = c;
    e->random = a;

    Node* ans = copyRandomList(a);
    Display(ans);
}