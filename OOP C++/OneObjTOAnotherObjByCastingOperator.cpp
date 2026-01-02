//Converting the Triangle data type to Rectangle type by adding casting operator function to source class(Source class is Triangle in below eg)
#include<iostream>
using namespace std;
class Rectangle{
	int length,breadth;
	public:
		Rectangle(int l, int b){
			length=l;
			breadth=b;
		}
		void PrintArea(){
			cout<<"Area of a Rectangle is "<<length*breadth<<endl;
		}
};

class Triangle{
	int base, height;
	public:
		Triangle(int b, int h){
			base=b;
			height=h;
		}
		void OutPut(){
			cout<<"The Area of a Triangle is "<<0.5*base*height<<endl;
		}
		operator Rectangle(){
			Rectangle R(base, height);
			return R;
		}
};

int main(){
	Triangle T(10,10);
	Rectangle r=T;
	r.PrintArea();
	T.OutPut();
	return 0;
}
