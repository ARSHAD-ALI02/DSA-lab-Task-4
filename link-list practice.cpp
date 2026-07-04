#include <iostream>
using namespace std;

struct Node{
    
    int data;
    Node* next = NULL;
};
Node *head = NULL;
Node *tail = NULL;
Node *ptr = NULL;
Node *temp = NULL;

void insert_At_End(int val){
    ptr = new Node;
    ptr->next = NULL;
    ptr->data = val;

    if(head == NULL){
        head = ptr;
        tail = ptr;
    }
    else{
        tail->next = ptr;
        tail = ptr;
    }
}

void insert_At_Front(int val){
    ptr = new Node;
    ptr->next = NULL;
    ptr->data = val;
    
    if(head == NULL){
        head = ptr;
        tail = ptr;
    }
    else{
        ptr->next = head;
        head = ptr;
    }
}

void insert_at_loc(int val, int loc){
    ptr = new Node;
    ptr->data = val;
    ptr->next = NULL;

    if ((head == NULL && loc > 1 )|| loc < 0 ){
       cout << "Invalid Insertion..." <<endl;
    }
    else{
        if(loc == 1){
        ptr->next = head;
        head = ptr;
        if(tail == NULL){ 
            tail = ptr;
        }
        return;
        }
       temp = head;
    for(int i = 1; i < loc-1 && temp != NULL; i++){
        temp = temp->next;
    }

    if(temp == NULL){ 
        cout << "Invalid position" << endl;
        delete ptr;
        return;
    }

    
    ptr->next = temp->next;
    temp->next = ptr;

    if(ptr->next == NULL){
        tail = ptr;
    }
}
}

void display(){
     temp = head;
    while (temp != NULL){
        
       cout << temp->data << "->";
       temp = temp->next; 
    }
    cout << "NULL" <<endl;  
}

int main(){
    Node N;
    insert_At_Front(60);
    insert_At_Front(70);
    insert_At_End(45);
    display();

    insert_at_loc(20,2);
    display();
}