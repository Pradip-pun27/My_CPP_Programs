#include<iostream>
using namespace std;
class Complex_Number{
	float real, img;
	public:
		void Get_Values();
		void Add_Values(Complex_Number,Complex_Number);
		void Display_Result();
};
void Complex_Number::Get_Values(){
	cout<<"Enter the values of Real part of a complex_number =";
	cin>>real;
	cout<<"Enter the values of Imaginary part  of a complex_number =";
	cin>>img;
}
void Complex_Number::Add_Values(Complex_Number c1 , Complex_Number c2) 
{
	real=c1.real + c2.real;
	img=c1.img + c2.img;
}
void Complex_Number::Display_Result(){
	cout<<"(x+iy) ="<<real<<","<<img<<endl;
}
int main(){
	Complex_Number c1,c2,c3;
	c1.Get_Values();
	cout<<"First complex number c1";
	c1.Display_Result();
	c2.Get_Values();
	cout<<"Second complex number c2";
	c2.Display_Result();
	c3.Add_Values(c1,c2);
	cout<<"The Sum of above 2 complex number(c1 + c2) is ";
	c3.Display_Result();
	return 0;
}
