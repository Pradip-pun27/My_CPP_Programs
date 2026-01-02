// Converting the Triangle data type to Rectangle type by adding constructor to destination class(Dest. class is Rectangle in below example)
#include<iostream>
using namespace std;
class Triangle{
	int base,height,A;
	public:
		Triangle(int b, int h){
			base=b;
			height=h;
		}
		int ReturnB(){
			return base;
		}
		int ReturnH(){
			return height;
		}
};

class Rectangle{
	int length,width,A;
	public:
		Rectangle(Triangle T){
			length=T.ReturnB();
			width=T.ReturnH();
			
		}
		void PrintArea(){
			
			A=length*width;
			cout<<"Area of a Rectangle is "<<A;
		}
};

int main(){
	Triangle t(10,20);
	Rectangle r=t;
	r.PrintArea();
	return 0;
}
