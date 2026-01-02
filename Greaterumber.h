#include <iostream>
using namespace std;
class Greatest{
	int n1,n2,n3;
	public:
		void Get_Num(int a, int b, int c){
			n1=a;
			n2=b;
			n3=c;
		}
		void Display_Answer(){
			if(n1>n2 && n1>n3){
				cout<<"The Greatest number is "<<n1<<endl;
			}
			else if(n2>n3){
				cout<<"The Greatest number is "<<n2<<endl;
			}
			else{
				cout<<"The Greatest number is "<<n3<<endl;
			}
		}
};
