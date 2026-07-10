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
    while (head != NULL)
    {
        cout << head->val << " ";
        head = head->next;
    }
}


int main()
{
    Node *a = new Node(10);
    Node *b = new Node(1);
    Node *c = new Node(13);
    Node *d = new Node(6);
    Node *e = new Node(9);
    Node *f = new Node(5);
    
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;
    
    int aa = 3;
    int bb = 4;
    
    
    Node *x = new Node(10000);
    Node *y = new Node(10001);
    Node *z = new Node(10002);

    x->next = y;
    y->next = z;
   
   Node* temp1 = a;
   Node* t = a;
   Node* temp2 = x;
   Node* ans = new Node(-1);
   Node* temp = ans;

   while(temp1){
    
       for(int i=1;i<aa;i++){
            temp->next = temp1;
            temp1 = temp1->next;
            temp = temp->next;
            
       }
       for(int i=1;i<bb;i++){
            t = t->next;
       }
      
       temp1->next = t;
       temp1 = temp1->next;
   }
   
   Display(ans->next);
}