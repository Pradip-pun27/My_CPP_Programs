#include<iostream>
using namespace std;
class Person{
	public:
		static string address;
		static void Display(){
			cout<<"Address is "<<address<<endl;
		}
};
string Person::address="Ghorahi";
int main(){
	Person p;
	p.Display();
	cout<<"Address ="<<Person::address;
	return 0;
}
