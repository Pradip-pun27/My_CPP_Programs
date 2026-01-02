#include<iostream>
using namespace std;
class Mul{
	int a,b;
	public:
	Mul(){
		a=0;
		b=0;
	}
	
		Mul(int m, int n){
		a=m;
		b=n;
	}
		Mul(Mul &m){
		a=m.a;
		b=m.b;
	}
	void Display(){
		cout<<"The Multiplication is "<<a*b<<endl;
	}
};
int main(){
	Mul m1;
	m1.Display();
	Mul m2(3,4);
	m2.Display();
	Mul m3(m2);
	m3.Display();
	return 0;
}
