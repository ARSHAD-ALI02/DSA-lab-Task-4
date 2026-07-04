#include <iostream>
using namespace std;

struct node{
    int data;
    node* next = NULL;
};
node* head = NULL;
node* tail = NULL;
node* ptr = NULL;
node* temp = NULL;

bool isempty(){
    return (head == NULL);
}

void insert_At_Front(int val){

    ptr = new node;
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

void remove_from_front(){

    if(isempty()){
        return;
    }

    if(head == tail){
        temp = head;
        head = tail = NULL;
        delete temp;
    }
    else{
    temp = head;
    head = temp->next;
    delete temp;
    }
}

void insert_At_End(int val){
      
     ptr = new node;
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

void Remove_From_End(){
 
    int value;
    if (isempty()){
        cout << "No Linked-list Exist...";
        return;
    }
    if(head == tail){
       value = head->data;
       delete head;
       head = tail = NULL;
    }
    else{
        temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }
        value = tail->data;
        delete tail;
        tail = temp;
        tail->next = NULL;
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
    
   /*insert_At_Front(78);
   insert_At_Front(67);
   insert_At_Front(56);
   display();*/

   remove_from_front();
   display();
}