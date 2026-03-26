#include<iostream>
using namespace std;

class Node{
    //declare variables
    public:
    int data;
    Node* next;
    //function Node
    Node(int val){
        data=val;
        next=NULL;
    }
};

class List{
    Node* head;
    Node* tail;

    public:
    List(){
        head=tail=NULL;
    }

    //Push_front function
    void push_front(int val){
        Node* newNode= new Node(val);

        if(head==NULL){
            head=tail=newNode;
            return;
        }else{
            newNode->next=head;
            head=newNode;
        }
    }
    
    //push_back function
    void push_back(int val){
        Node* newNode=new Node(val);

        if(head==NULL){
            head=tail=newNode;
        }else{
            tail->next = newNode;
            tail=newNode;
        }
    }

    //Print LinkedList
    void printLL(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"null";
    }
};

int main(){
    //declare linked list
    List l1;

    l1.push_front(1);
    l1.push_front(2);
    l1.push_front(3);

    l1.push_back(5);

    l1.printLL();
    return 0;
}