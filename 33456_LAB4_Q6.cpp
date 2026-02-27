#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class stack {
    int* arr;
    int capacity;
    int size;

public:

    stack(int cap=10){
        capacity=cap;
        size =0;
        arr=new int[capacity];
    }
    void push(int value){
        if(size==capacity){
            capacity*=2;
            int* newArr=new int[capacity];
            for (int i=0;i<size;i++){
				newArr[i]=arr[i];
		}
            delete[] arr;
            arr=newArr;
        }
        arr[size++]=value;
    }

    int pop(){
        if (size==0){
			return -1;
		}
        return arr[--size];
    }
	int peek(){
    if(size==0){
        return -1;  
    }
    return arr[size-1]; 
	}

    void reversehalf(){
        int q=size/4;   
        int start=q;        
        int end=size-q-1; 
		while (start<end){
            swap(arr[start],arr[end]);
            start++;
            end--;
        }
    }
    bool operator<(const stack& other) const{
        if(size!=other.size) 
			return size>other.size;
        int suma=0,sumb=0;
        for (int i=0;i<size;i++) 
			suma += arr[i];
        for (int i = 0;i<other.size; i++) 
			sumb += other.arr[i];
        if (suma != sumb) 
			return suma>sumb;
        return arr[size-1]<other.arr[other.size-1];
    }
	string tostring(){
    if(size==0) 
		return "[]";  
    string res="[";
    for(int i=0;i<size;i++) {
        res+=to_string(arr[i]); 
        if(i<size-1){
            res+=", ";  
        }
    }
    res+="]";  
    return res;
}
};
int main(){
	stack s(10);
	s.push(10);
	s.push(20);
	s.push(30);
	s.push(40);
	s.push(50);
	s.push(60);
	s.push(70);
	s.push(80);
	s.push(90);
	s.push(100);
	cout<<s.tostring();
	cout<<"After calliing reverse half : "<<endl;
	s.reversehalf();
	cout<<s.tostring();
}