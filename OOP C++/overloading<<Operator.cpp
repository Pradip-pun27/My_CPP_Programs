#include<iostream>
using namespace std;
class Complex{
    int real,img;
public:
    Complex(int r=0, int i=0): real(r), img(i){}
    friend ostream & operator <<(ostream & Out, Complex &c);
    friend istream & operator >>(istream & In, Complex &c);

};
ostream & operator <<(ostream & Out, Complex &c){
    Out<<c.real <<" + "<<c.img<<"i"<<endl;
    return Out;
}
istream & operator >>(istream & In, Complex &c){
    cout<<"Enter the Real part of a Complex number =";
    In>>c.real;
    cout<<"Enter the Imaginary part of a Complex number =";
    In>>c.img;
    return In;
}
int main() {
    Complex obj1,obj2;
    cin>> obj1>>obj2;
    cout<<"The complex numbers are \n";
    cout<<obj1<<obj2;
    return 0;
}