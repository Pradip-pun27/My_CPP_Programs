#include<iostream>
#include "Greaterumber.h"
using namespace std;
int main(){
	Greatest g;
	int x,y,z;
	cout<<"Enter any 3 numbers =";
	cin>>x>>y>>z;
	g.Get_Num(x,y,z);
	g.Display_Answer()
;	return 0;
}
