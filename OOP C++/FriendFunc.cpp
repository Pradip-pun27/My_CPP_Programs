// Friend function's using in c++ and accessing the private attributes of class' object through obj(Friend)
#include<iostream>
using namespace std;

class Numbers{
	int x,y;
	
public:
	Numbers(){
	}
	Numbers (int n1, int n2){
		x=n1;
		y=n2;
	}
	
	friend Numbers Friend_Function(Numbers N); // Friend Function Declaration
	void Display(){
		cout<<x<<endl;
	}
};

Numbers Friend_Function(Numbers N){ // Friend function Definition
	Numbers temp;
	temp.x = N.x + N.y;
	return temp;
}

int main(){
	int a,b;
	cout<<"Enter 2 Numbers =";
	cin>>a>>b;
	Numbers N1(a,b),N2;
	N2=Friend_Function(N1);
	cout<<"The Sum of X and Y components of N1 object is ";
	N2.Display();
	return 0;
}
