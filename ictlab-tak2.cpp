#include<iostream>
using namespace std;

class employee {
	public:
	virtual void	work(){
			cout<<"Employee is working..";
		}
	
};
class manager : public employee{
	public:
	void	work() override{
			cout<<"Manager is managing work..";
		}
};
int main(){
	manager m;
	employee *e;
	e=&m;
	e->work();
	
	return 0;
}
