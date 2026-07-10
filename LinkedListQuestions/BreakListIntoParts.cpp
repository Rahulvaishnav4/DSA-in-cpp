#include <bits/stdc++.h>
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

void Display(vector<Node*> &lst)
{
    for(int i = 0; i < lst.size(); i++){
        Node* temp = lst[i];

        cout << "List " << i+1 << ": ";

        while(temp != NULL){
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}

int Size(Node *head)
{
    Node *temp = head;
    int size = 0;
    while (temp != NULL)
    {
        size++;
        temp = temp->next;
    }
    return size;
}

int main()
{
    int k = 4;

    Node *a = new Node(1);
    Node *b = new Node(2);
    Node *c = new Node(3);
    Node *d = new Node(4);
    Node *e = new Node(5);
    Node *f = new Node(6);
    Node *g = new Node(7);
    Node *h = new Node(8);
    Node *i = new Node(9);
    Node *j = new Node(10);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;
    f->next = g;
    g->next = h;
    h->next = i;
    i->next = j;

    int size = Size(a);

    int finalSize = size / k;
    int bachGye = size % k;  

    vector<Node *> lst;

    Node* curr = a;

    for(int count = 0; count < k; count++)
    {
        Node *list = new Node(100); 
        Node *t = list;

        int currSize = finalSize + (bachGye > 0 ? 1 : 0);
        if(bachGye > 0) bachGye--;

        for (int i = 0; i < currSize && curr != NULL; i++)
        {
            t->next = curr;
            t = t->next;
            curr = curr->next;
        }

        if(t != NULL) t->next = NULL;

        lst.push_back(list->next);

    }

    Display(lst);
}