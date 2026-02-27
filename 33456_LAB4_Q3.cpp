#include<iostream>
#include<string>
using namespace std;
class node{
	public:
	node* next;
	char data;
	node(char val){
		data=val;
		next=nullptr;
	}
};
class queue{
	private:
		node* front;
		node* rear;
	public:
		queue(){
			front=rear=nullptr;
		}
		void enque(char value){
			node* nnode=new node(value);
			if(rear==nullptr){
				front=rear=nnode;
				return;
			}
			rear->next=nnode;
			rear=nnode;
		}
		int dequeue(){
			node* temp=front;
			char value=temp->data;
			delete temp;
			return value;
		}
	void remove(char a[], int size){
        node* current=front;
        node* prev=nullptr;

        while (current!=nullptr){
            bool found=false;
            for (int i=0;i<size;i++) {
                if (current->data==a[i]) {
                    found=true;
                    break;
                }
            }
			if(found){
                node* del=current;
                if(prev==nullptr){
            		front=current->next;
                    current=front;
                } 
				else{
                 	prev->next=current->next;
                    current=prev->next;
                }
				if(del==rear){
                    rear=prev;
                }
                delete del;
            } 
			else{
                prev=current;
                current=current->next;
            }
        }
}
		void display(){
			node* temp=front;
			while(temp!=nullptr){
				cout<<temp->data<<" ";
				temp=temp->next;
			}
			cout<<endl;
		}
};
int main(){
	char a[]={'a','b','c'};
	queue q;
	q.enque('a');
	q.enque('b');
	q.enque('c');
	q.enque('d');
	q.display();
	q.remove(a,3);
	cout<<"After removing n : ";
	q.display();
}