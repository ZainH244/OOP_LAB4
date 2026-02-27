#include<iostream>
using namespace std;
class node{
	public:
	node* next;
	int data;
	node(int val){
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
		void enque(int value){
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
			int value=temp->data;
			delete temp;
			return value;
		}
		void move(int n){

		node* prev=nullptr;
		node* current=front;
		for(int i=0;i<n;i++){
			prev=current;
			current=current->next;
		}
		prev->next=current->next;
		rear->next=current;
		current->next=nullptr;
		rear=current;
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
	queue q;
	q.enque(5);
	q.enque(11);
	q.enque(34);
	q.enque(67);
	q.enque(45);
	q.enque(55);
	q.display();
	cout<<"After moving the n : ";
	q.move(3);
	q.display();
}