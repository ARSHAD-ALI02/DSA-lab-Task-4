#include <iostream>
#include <conio.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

Node(int val){
    data = val;
    next = NULL;

}
};

class List{
    Node* head;
    Node* tail;
    int count;

public:
   List(){
    head = tail = 0;
    count = 0;
   }
   bool isempty(){
       return head == nullptr;
   }

   void insertAtFront(int val){
    Node* new_node = new Node(val);
    if(head == NULL){
        head = tail = new_node;
        count++;
    }
    else{
        new_node->next = head;
        head = new_node;
        count++;
    }
   }

   void removeAtFront(){

      if(isempty()){
        cout << "List is Empty" <<endl;
      }
      int value = head->data;
      Node* temp = head;
      head = head->next;
      delete temp;
      count--;
      cout << "Value Removed: "<< value <<endl;
   }

   void insertAtEnd(int val){
      Node* new_node = new Node(val);

      if(head == NULL){
        head = tail = NULL;
      }
      else{
        tail->next = new_node;
        tail = new_node;
      }
      count++;
   }

   void removeAtEnd(){
       int value;
      if(isempty()){
          cout << "list Are Empty " <<endl;
      }
      if(head == tail){
        value = head->data;
        delete head;
        head = tail = NULL;
      }
      else{
        Node* temp = head;
         while(temp->next != tail){
            temp = temp->next;
         }
         value = tail->data;
         delete tail;
         tail = temp;
         tail->next = NULL;
      }
      count--;
      cout << "Value Removed" << value <<endl;
   }

   void display(){
      Node* temp = head;
      while(temp != NULL){
         cout << temp->data <<"->";
         temp = temp->next;
      }
      cout << "Null" << endl;
   }

   void SearchValue(int key){
        
        Node* temp = head;
        bool found = false;
        while (temp != NULL){
        if(key == temp->data){
            cout << "Key Founded: "<< key <<endl;
            found = true;   
    }
    temp = temp->next;
}
      if(!found){
          cout << "Key Not founded: " << key <<endl;
       }
   }

   void countNode(){
       cout <<"Total Nodes: "<< count <<endl; 
   }

   void removeSpecificNode(int val){
         
    Node* temp = head;
    Node* prev = nullptr;

      while (temp != nullptr && temp->data != val){
           prev = temp;
           temp = temp->next;
      }
      if(temp == NULL){
         cout <<"Value Not Found "<<endl;
      }
      if(temp == head){
         head = temp->next;
      }
      else{
        prev->next = temp->next;
      }
      delete temp;
      cout << "Value Removed: "<<val <<endl;
      count--; 
   }
};

int main(){
    List ll;
    int choice, value;
    do
    {
        system("cls");
        cout << "1) Insert Value At Front on Linked-list " <<endl;
        cout << "2) Remove Value At Front On Linked-list " <<endl;
        cout << "3) Search Value From Linked-list " <<endl;
        cout << "4) Count The Nodes From Linked-list " <<endl;
        cout << "5) Insert Value At End Of Linked-list " <<endl;
        cout << "6) Remove Value From the End Of Linked-list " <<endl;
        cout << "7) Remove Specific Node From Linked-list " <<endl;
        cout << "8) Display The Nodes " <<endl;
        cout << "0) Exit From Menu " <<endl;

        cout << "Enter The Choice(1-7): ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Value To Insert in List: ";
            cin >> value;
            ll.insertAtFront(value);
            break;
        
        case 2:
            ll.removeAtFront();
            getch();
            break;
        
        case 3:
            cout << "Enter Key To Search: ";
            cin >> value;
            ll.SearchValue(value);
            getch();
            break;
        
        case 4:
            ll.countNode();
            getch();
            break;
        
        case 5:
            cout << "Enter Value To Insert At End in List: ";
            cin >> value;
            ll.insertAtEnd(value);
            break;
        
        case 6:
            ll.removeAtEnd();
            getch();
            break;
        
        case 7:
            cout << "Enter The Value You want To Remove: ";
            cin >> value;
            ll.removeSpecificNode(value);
            getch();
            break;

        case 8:
            ll.display();
            getch();
            break;
         
        case 0:
            cout << "Exiting From Program.... " <<endl;
            break;
        
        default:
            cout << "Invalid Choice: " <<choice <<endl;
            break;
        }
    
    } while (choice != 0);
    


}
