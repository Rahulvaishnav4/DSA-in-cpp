#include <bits/stdc++.h>
using namespace std;

class Node{
public:
    int val;
    Node* next;

    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

class LinkedList{
public:
    Node* head;
    Node* tail;
    int size;

    LinkedList(){
        head = tail = NULL;
        this->size = 0;
    }

    void InsertAtHead(int val){
        Node* temp = new Node(val);
        if(size == 0) head= tail = temp;
        else{
            temp->next = head;
            head = temp;
        }
        size++;
    }
    void InsertAtEnd(int val){
        Node* temp = new Node(val);
        if(size == 0) head = tail = temp;
        else{
            Node* t = head;
            while(t->next != NULL){
                t = t->next;
            }
            t->next = temp;
            tail = temp;
        }
        size++;
    }
    void InsertAtIndex(int val , int idx){
        Node* temp = new Node(val);
        if(idx > size || idx < 0){
            cout<<"Invalid index" << endl;
            return;
        } 
        else if(idx == 0) InsertAtHead(val);
        else if(idx == size) InsertAtEnd(val);
        else{
            Node* t = head;
            for(int i=0; i<idx-1; i++){
                t = t->next;
            }
            temp->next = t->next;
            t->next = temp;
            size++;
        }
    }

    void GetElementIdx(int idx){
        if(idx > size || idx < 0){
            cout<<"invalid Index" << endl;
            return;
        }
        else if(idx == 0) cout<<head->val<<endl;
        else if(idx == size) cout<<tail->val << endl;
        else{
            Node* t = head;
            for(int i =0; i<idx; i++){
                t = t->next;
            }
            cout<<t->val <<endl;
        }
    }

    void deleteElementHead(){
        if(size == 0) cout<<"List is Already enpty !!!";
        else if(size == 1){
            head = tail = NULL;
            size--;
        }
        else if(size > 1){
            head = head->next;
            size--;
        }
    }
    
    void deleteElementTail(){
        if(size == 0) cout<<"List is Already empty !!!";
        else if(size == 1){
            head = tail = NULL;
            size--;
        }
        else if(size > 1){
            Node* temp = head;
            while(temp->next != tail){
                temp = temp->next;
            }
            temp->next = NULL;
            tail = temp;
            size--;
        }
    }

    void deleteElementAtIdx(int idx){
        if(idx >= size || idx < 0) {
            cout<<"Invalid Index" << endl;
            return;
        }
        else if(idx == 0) deleteElementHead();
        else if(idx == size-1) deleteElementTail();
        else{
            Node* t = head;
            for(int i=1; i<idx; i++){
                t = t->next;
            }
            t->next = t->next->next;
            size--;
        }
    }

    void Display(){
        Node* temp = head;
        while(temp){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
    }
};

int main()
{
    LinkedList ll;
  
    ll.InsertAtHead(30);
    ll.InsertAtHead(20);
    ll.InsertAtHead(10);

    ll.InsertAtEnd(50);
    ll.InsertAtEnd(60);

    // ll.InsertAtIndex(40,10);

    // ll.deleteElementHead();
    // ll.deleteElementTail();
    // ll.deleteElementAtIdx(2);
    ll.Display();

    cout<<endl;
    cout<<endl;

    // ll.GetElementIdx(0);

}

