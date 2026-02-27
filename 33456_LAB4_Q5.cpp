#include<iostream>
using namespace std;
class circulardrive{
	private:
		int* arr;
		int front,rear,count,capacity;
	public:
		circulardrive(int n){
			capacity=n;
			arr=new int[capacity];
			front=0;
			rear=-1;
			count=0;
		}
		bool isempty(){
			return count=0;
		}
		bool isfull(){
			return count=capacity;
		}
		bool carpark(int carn){
			if(isempty()){
				return -1;
			}
		rear=(rear+1)%capacity;
		arr[rear]=carn;
		count++;
		return true;
		}
		bool carleave(){
			if(isempty())
				return -1;
		int carr=arr[front];
		front=(front+1)%capacity;
		count--;
		return true;
		}
		int frontcar(){
			return arr[front];
		}
		int lastcar(){
			return arr[rear];
		}
};
int main(){
	circulardrive lane(3);
	lane.carpark(101);
	lane.carpark(102);
	lane.carpark(103);
	cout<<"front car "<<lane.frontcar()<<endl;
	cout<<"Last Car "<<lane.lastcar();
}