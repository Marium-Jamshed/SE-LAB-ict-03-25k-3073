#include<iostream>
using namespace std;

class bankaccount{
	private:
		float balance;
		
		public :
			bankaccount(float b=0){
				balance=b;
			}
			void setbalance(float b){
				balance=b;
			}
			float getbalance(){
				return balance;
			}
};
class savingaccount :public bankaccount{
	public:
		
		void interest(){
		 float interest=getbalance()*0.05;
		 cout<<"The interest is : "<<interest<<endl;
		}
};
int main(){
savingaccount s;
float b;
cout<<"Enter the balance ammount: ";
cin>>b;
s.setbalance(b);
cout<<"The balance is :"<<s.getbalance()<<endl;
s.interest();



return 0;
}
