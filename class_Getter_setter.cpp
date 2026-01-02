#include<iostream>
using namespace std;
class Currency_converter{
	int m;
	public:
		void Get_Value(){
			cout<<"Enter the Money's amount in Indian Currency = ";
			cin>>m;
		}
		int Convert(){
			int converted;
			converted = m *1.6;
			return converted;
		}
};
int  main(){
	Currency_converter c1;
	c1.Get_Value();
	cout<<"The Nepali Value of entered Indian rupee is "<<c1.Convert();
	
	return 0;
}
