#include<iostream>
using namespace std;
class Vehicle{
	string Name;
	int Price;
	public:
		void Get_Data(){
			cout<<"Enter the Name and price of a Vehicle =";
			cin>>Name>>Price;
		}
		void Display_Info(){
			cout<<"Name is "<<Name<<endl;
			cout<<"Price is"<<Price<<endl;
		}
};
class Car:public Vehicle{
	
};
class Bike:public Vehicle{
	
};
int main(){
	Car c;
	c.Get_Data();
	c.Display_Info();
	Bike b;
	b.Get_Data();
	b.Display_Info();
	return 0;
}
