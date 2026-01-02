#include<iostream>
using namespace std;
class Rectangle{
	int l,b;
	public:
		void Get_Values(int , int );
		int Show_Area();
		int Show_Perimeter();
};
void Rectangle::Get_Values(int m, int n){
	l=m;
	b=n;
}
int Rectangle::Show_Area(){
	return (l*b);
}
int Rectangle::Show_Perimeter(){
	return (2*(l+b));
}
int main(){
	Rectangle r1;
	int x,y;
	cout<<"Enter the Length and Breadth of a Rectangle = ";
	cin>>x>>y;
	r1.Get_Values(x,y);
	cout<<"The Area of a Rectangle is "<<r1.Show_Area()<<endl;
	cout<<"The Perimeter of a Rectangle is "<<r1.Show_Perimeter()<<endl;
	return 0;
}
