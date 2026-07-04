#include <iostream>
using namespace std;

struct Listnode{
    int data;
    Listnode* next;
    Listnode(int val){
        data = val;
        next = nullptr;
    }
};

class singly{
    private:
        Listnode* head;
        public:
        singly(){
            head = nullptr;
        }
        bool isempty(){
            return head == nullptr;
        }
        void insertatFront(int val){
            Listnode* newnode = new Listnode(val);
            if(isempty()){
                head = newnode;
            }
            else{
                newnode->next = head;
                head = newnode;
            }
        }
    /*int removeFromFront(){
    	if(isempty()){
    		return -1;
		}
		int value = head->data;
		Listnode* temp = head;
		head = head->next;
		delete temp;
		return value;
	}*/   
    
    void display(){
    	if(isempty()){
    		cout << "List IS Empty: "<<endl;
    		return;
		}
		int key = 40;
		int count = 0;
		
		bool found = false;
		Listnode* temp = head;
		
		while(temp != NULL){
			cout << temp->data << " " ; 
			
			if(key == temp->data){
				found = true;
			}
			temp = temp->next;
			count++;
		}
		cout << endl;
		if(found == 1){
			cout << "Key Founded: "<< key <<endl;
		}
		cout << "Total nodes: " <<count <<endl;
	}
};


int main(){
	singly s;
	s.insertatFront(10);
	s.insertatFront(8);
	s.insertatFront(30);
	s.insertatFront(40);
	s.insertatFront(60);
	//s.removeFromFront();
	s.display();
}