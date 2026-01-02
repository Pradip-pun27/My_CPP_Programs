#include<iostream>
using namespace std;

namespace first{
	int a=1;
}
namespace second{
	int a=2;
}
int main(){
	using namespace first;
	const double pi=3.14159;
	cout<<pi<<endl;
	cout<<a;
}
