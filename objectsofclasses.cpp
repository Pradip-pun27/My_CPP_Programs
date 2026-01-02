#include<iostream>
using namespace std;
class Workers{
	string Name;
	int age;
	public:
		void Get_Name(){
			cout<<"Enter Name of a worker =";
			cin>>Name;
			cout<<"Enter Age of respective worker =";
			cin>>age;
		}
		void Display_Name(){
			cout<<"The Name of a worker ="<<Name<<endl;
			cout<<"Age ="<<age<<"\n"<<endl;
		}
};
int i;
int main(){
	Workers Emp[5];
	for(i=0;i<2;i++){
		Emp[i].Get_Name();
		Emp[i].Display_Name();
	}
	return 0;
}
