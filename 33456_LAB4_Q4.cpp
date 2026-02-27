#include<iostream>
using namespace std;
class stockprice{
	private:
	int timestamp[1000];
	int price[1000];
	int size;
	int newtime;
	public:
		stockprice(){
			size=newtime=0;
		}
		void update(int a,int b){
			for(int i=0;i<size;i++){
				if(timestamp[i]==a){
					price[i]=b;;
				}
				if(a>newtime){
					newtime=a;
				}
			}
			timestamp[size]=a;
			price[size]=b;
			size++;
			if(a>newtime){
				newtime=a;
		}
		}
		int current(){
			for(int i=0;i<size;i++){
				if(timestamp[i]==newtime){
					return price[i];
				}
			}
			return -1;
		}
		int maximum(){
        int max=price[0];
        for (int i=1;i<size;i++) {
            if (price[i]>max)
                max=price[i];
        }
        return max;
    }
	int minimum(){
        int min=price[0];
        for (int i=1;i<size;i++) {
            if (price[i]<min)
                min=price[i];
        }
        return min;
    }
};
int main(){
	stockprice q1;
	q1.update(1,5);
	q1.update(2,6);
	q1.update(3,6);
	cout<<"Maximum is "<<q1.maximum()<<endl;
	cout<<"Minimum is "<<q1.minimum()<<endl;
	cout<<q1.current();
}