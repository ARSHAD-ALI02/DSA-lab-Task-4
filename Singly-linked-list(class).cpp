#include <iostream>
using namespace std;

class node{
private:
    int data;
    node* next = NULL;
    int count;
public:
node(){
    data = 0;
    next = NULL;
    count = 0;
}
node* head = NULL;
node* tail = NULL;
node* ptr = NULL;
node* temp = NULL;

bool isempty(){
    return(head == NULL);
}

void insert_at_front(int val){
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
    count++;
}

void insert_at_end(int val){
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
    count++;
}

void remove_from_front(){

    if(isempty()){
        cout << "List is Empty: " <<endl;
        return;
    }

    if(head == tail){
        temp = head;
        delete temp;
        head = tail = NULL;
    }
    else{
        temp = head;
        head = temp->next;
        delete temp;
    }
    cout << "Remove first Node..." <<endl;
}

void remove_from_end(){

    if(isempty()){
        cout << "List is Empty: " <<endl;
        return;
    }
    if(head == tail){
        temp = head;
        delete temp;
        head = tail = NULL;
    }
    else{
        temp = head;
        while (temp->next != tail){
             temp = temp->next;
        }
        delete tail;
        tail = temp;
        tail->next = NULL;   
    }
    cout << "Remove Last Node..."<<endl;
}

void insert_at_loc(int val, int loc){
 
    ptr = new node;
    ptr->next = NULL;
    ptr->data = val;

    if ((head == NULL && loc > 1) || loc < 0){
        cout << "Invalid Insertion...";
        return;
    }
    else{
       if (loc == 1){
        ptr->next = head;
        head = ptr;

    if (tail == NULL){
        tail = ptr;
    }
     return;
    }

         temp = head;
    for (int i = 1; i < loc - 1 && temp != NULL ; i++){
         temp = temp->next;
    }
    if (temp == NULL){
       cout << "Invalid Insertion..." <<endl;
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
};

int main(){
    node n;
    n.insert_at_front(60);
    n.insert_at_front(70);
    n.insert_at_end(45);
    n.display();

    n.insert_at_loc(40,2);
    n.display();

}
