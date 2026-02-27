#include <iostream>
#include <string>

using namespace std;

class planenode{
public:
    string flightn;
    int severity;
    string arrivaltime;
    planenode* next;
    planenode(string fn,int sev,string arr){
        flightn=fn;
        severity=sev;
        arrivaltime=arr;
        next=nullptr;
    }
};
class takeoff{
	private:
    planenode* top;
	public:
    takeoff(){
    	top=nullptr;
	}
    void push(string fn,string arr){
        planenode* newNode = new planenode(fn, 0, arr);
        newNode->next = top;
        top = newNode;
    }
    planenode* pop(){
        if (isEmpty()) 
			return nullptr;
        planenode* temp=top;
        top=top->next;
        return temp;
    }

    bool isEmpty() {
        return top == nullptr;
    }
};
class emergancylanding{
	private:
    planenode* head;
	public:
    emergancylanding(){
    	head=nullptr;
	}
    void insert(string fn,int sev,string arr){
        planenode* newNode=new planenode(fn,sev,arr);
        if(head==nullptr || sev>head->severity){
            newNode->next=head;
            head=newNode;
        } 
		else{
            planenode* current=head;
            while(current->next!=nullptr && current->next->severity>=sev){
                current=current->next;
            }
            newNode->next=current->next;
            current->next=newNode;
        }
    }
    planenode* remove(){
        if (isEmpty()) 
			return nullptr;
        planenode* temp=head;
        head=head->next;
        return temp;
    }
    bool isEmpty(){
        return head==nullptr;
    }
};
class airportcontrol{
	private:
    takeoff tStack;
    emergancylanding equeue;
	public:
    void addPlane(string fn,string type,int sev,string arr){
        if(type=="Landing"){
            equeue.insert(fn,sev,arr);
        } else {
            tStack.push(fn, arr);
        }
    }
    void nextAction(){
        if (!equeue.isEmpty()){
            planenode* p=equeue.remove();
            cout<<"Action: Land flight "<<p->flightn<<" (Severity: "<<p->severity<<")"<<endl;
            delete p; 
        } 
        else if(!tStack.isEmpty()){
            planenode* p=tStack.pop();
            cout<<"Action: Take off flight "<<p->flightn<<endl;
            delete p; 
        } 
        else{
            cout<<"No planes currently in system"<<endl;
        }
    }
};

int main() {
    airportcontrol tower;
    tower.addPlane("AB123","Takeoff",0,"10:00 AM");
    tower.addPlane("CD456","Takeoff",0,"10:05 AM");
    tower.addPlane("EF789","Takeoff",0,"10:10 AM");
    tower.addPlane("GH101","Landing",9,"10:02 AM");
    tower.addPlane("IJ202","Landing",10,"10:06 AM");
    tower.addPlane("KL303","Landing",8,"10:09 AM");
    cout<<"Control Tower Log : " << endl;
    tower.nextAction(); 
    tower.nextAction(); 
    tower.nextAction(); 
    tower.nextAction(); 
}