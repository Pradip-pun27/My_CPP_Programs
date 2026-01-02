#include<iostream>
using namespace std;
class Complex_Number{
	float real, img;
	public:
		void Get_Values();
		Complex_Number Add_Values(Complex_Number);
		void Display_Result();
};
void Complex_Number::Get_Values(){
	cout<<"Enter the values of Real part of a complex_number =";
	cin>>real;
	cout<<"Enter the values of Imaginary part  of a complex_number =";
	cin>>img;
}
Complex_Number Complex_Number::Add_Values(Complex_Number c2) 
{
	Complex_Number c;
	c.real=real + c2.real;
	c.img=img + c2.img;
	return c;
}
void Complex_Number::Display_Result(){
	cout<<"(x+iy) ="<<real<<","<<img<<endl;
}
int main(){
	Complex_Number x,y,z;
	x.Get_Values();
	cout<<"First complex number c1";
	x.Display_Result();
	y.Get_Values();
	cout<<"Second complex number c2";
	y.Display_Result();
	z=x.Add_Values(y);
	cout<<"The Sum of above 2 complex number(c1 + c2) is ";
	z.Display_Result();
	return 0;
}
