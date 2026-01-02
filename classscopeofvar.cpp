#include<iostream>
using namespace std;
class Volume{
	int l,b,h;
	public:
		void Get_Values(int n1, int n2, int n3){
			l=n1;
			b=n2;
			h=n3;
		}
		int Display_Value(){
			return (l*b*h);
		}
};
int main(){
	Volume v1;
	int x,y,z;
	cout<<"Enter the Values of Length , Breadth and Height = ";
	cin>>x>>y>>z;
	v1.Get_Values(x,y,z);
	cout<<"The Volume is "<<v1.Display_Value()<<endl;
	return 0;
}
