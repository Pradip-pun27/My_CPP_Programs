#include<iostream>
using namespace std;
class Points{
	int x,y;
	public:
		void Coordinates(int x1, int y1){
			x=x1;
			y=y1;
			
		}
		void Sum(Points p_1, Points p_2){
			x=p_1.x+p_2.x;
			y=p_1.y+p_2.y;
		}
		void Display(){
			cout<<"(x,y)  = ("<<x<<","<<y<<")"<<endl;
		}
};
int main(){
	Points p1,p2,p3;
	p1.Coordinates(1,2);
	p2.Coordinates(3,4);
	p3.Sum(p1,p2);
	cout<<"p1's coordinate ";
	p1.Display();
	cout<<"p2's coordinate ";
	p2.Display();
	cout<<"p3's coordinate ";
	p3.Display();
	return 0;
}
