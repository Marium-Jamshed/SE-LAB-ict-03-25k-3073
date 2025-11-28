#include<iostream>
using namespace std;

class printer {
	public:
	void print(int x){
		cout<<"Interger"<<x<<endl;
		
	}
	void print(double y){
			cout<<"double: "<<y<<endl;
	}
	
};
int main(){
	printer p;
	int x;
	cout<<"Enter the value of x: ";
	cin>>x;
	p.print(x);
	p.print(5.76);
	
	return 0;
}
