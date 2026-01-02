#include<iostream>
using namespace std;
int &Func(int &a){
    a+=1;
    return a;
}

int main(){
    int num=16;
   cout<< Func(num)<<endl;
   cout<<num<<endl;
    return 0;
}