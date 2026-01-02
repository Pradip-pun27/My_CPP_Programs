#include<iostream>
using namespace std;
class Fibo{
		int a=1,b=1,c,i;
		public:
			void fibo(int n){
			for(i=1;i<=n;i++){
			cout<<a<<" ";
			c=a+b;
			a=b;
			b=c;
		}
	}
		

};
int main(){
	Fibo f;
	int num;
	cout<<"How many terms of fibonacci's sequence u wanna display(Enter that Number) =";
	cin>>num;
	f.fibo(num);
	return 0;
}
