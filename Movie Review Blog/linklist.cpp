#include<iostream>
using namespace std;

class node{
    public:
    int data ;
    node* next;

    node(int val){
        data = val;
        next = NULL;
    }
};

class list{
    node* head;
    node* tail;
    
    public:
    list(){
        head = NULL;
        tail = NULL;
    }

    void push_front(int val){
        node* newNode = new node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }
        else{
            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int val){
        node*newNode = new node(val);
        if(head==NULL){
            head = tail = newNode;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    void printLL(){
        node* temp = head;
        while(temp!=NULL){
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }

    void pop_front(){
        if(head==NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        node* temp = head;
        head = head->next;
        temp->next = NULL;

        delete temp;
    }
};

int main(){
    list l;
    l.push_front(1);
    l.push_front(2);
    l.push_front(3);

    l.push_back(4);
    l.printLL();
    l.pop_front();
    l.printLL();
    return 0;
}