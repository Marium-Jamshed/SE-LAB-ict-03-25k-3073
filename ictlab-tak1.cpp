#include<iostream>
using namespace std;


	
	class person{
		public:
			string name;
	int age;
	
	void display(){
		cout<<"The name is "<<name<<"\nThe age is "<<age<<endl;
	} };

	
	class student : public person{
		public: 
		
		int roll;
		
		void showroll(){
			cout<<"\nThe roll number is "<<roll<<endl;
		
		
		}
	};
	

int main(){
	student s;
	cout<<"Enter name:" ;
	
	cin>>s.name;
	cout<<"Enter age : ";
	cin>>s.age;
	cout<<"Enter roll : ";
	cin>>s.roll;
	s.display();
	s.showroll();
	
	
	return 0;
}
