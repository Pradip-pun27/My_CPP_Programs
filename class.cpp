#include<iostream>
using namespace std;
class car{
	string c;
	int p;
	public:
	void getdata(){
		cout<<"Enter value of color(string)) and price(int number)=";
		cin>>c>>p;
	}
	void fetchdata(){
		cout<<p<<" "<<c;
	}
};
int main(){
	car c;
	c.getdata();
	c.fetchdata();
}
