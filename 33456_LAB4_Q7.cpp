#include<iostream>
#include<string>
using namespace std;
class emergancyroom{
	private:
		string name[100];
		int severity[100];
		int arrivaltime[100];
		int size;
		int time;
	public:
		emergancyroom(){
			size=0;
			time=0;
		}
		void addpatient(string n,int s){
			name[size]=n;
			severity[size]=s;
			arrivaltime[size]=time++;
			size++;
			}
		int highestp(){
			int highest=0;
			for(int i=0;i<size;i++){
				if(severity[i]>severity[highest]){
					highest=i;
				}
				else if(severity[i]==severity[highest] && arrivaltime[i]<arrivaltime[highest]){
					highest=i;
				}
				}
		return highest;
	}
	void treatpatient(){
		if(size==0){
			cout<<"no patient";
		}
		int ind=highestp();
		cout<<"treating patient : "<<name[ind]<<endl;
		for(int i=ind;i<size-1;i++){
			name[i]=name[i+1];
			severity[i]=severity[i+1];
			arrivaltime[i]=arrivaltime[i+1];
		}
		size--;
	}
	void peek(){
		if(size==0){
			cout<<"no patient ustad ";
			return;
		}
		int ind=highestp();
		cout<<"next patient "<<name[ind]<<endl;
	}
	
		
};
int main(){
	emergancyroom er;
	er.addpatient("Pak",5);
	er.addpatient("Sar",9);
	er.addpatient("Zameen",5);
	er.addpatient("Shad",3);
	er.peek();
	er.treatpatient();
	er.treatpatient();
	er.treatpatient();
	er.treatpatient();
}