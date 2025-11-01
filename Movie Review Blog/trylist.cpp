#include <iostream>
using namespace std;

class node{
    public:
    int data;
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
    node* newVal = new node(val);
    if(head==NULL){
        head = tail = newVal;
    }

    else{
        newVal->next= head;
        head = newVal;
    }
}
};

