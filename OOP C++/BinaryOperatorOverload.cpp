#include<iostream>
using namespace std;
class Addition{
	int m,n;
	public:
	Addition(){
	}
	Addition(int n1, int n2){
			m=n1;
			n=n2;
	}
	
	Addition operator +(Addition A1){
		Addition A;
		A.m=m + A1.m;
		A.n=n + A1.n;
		cout<<"I'm invoked By code's line 26 "<<endl;
		return A;
	}
	void Display(){
		cout <<m<<" "<<n<<endl;
	}
};
int main(){
	Addition A2(1,2),A3(3,4),A4(4,5),A5;
	A5=A2 + A3 + A4;  // Left - Right calculation :> Ans=(A2+A3) then Ans+A4 ,at 1st A2.add(A3) and then Ans.add(A4)
	A5.Display();
	
	
}
