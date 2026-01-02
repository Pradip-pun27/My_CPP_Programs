#include<iostream>
using namespace std;
int *Func(int *a){
    *a+=7;
    return a;
}
int main(){
    int num=11;
    cout<<*Func(&num)<<endl;
    cout<<&num<<endl;
    cout<<num<<endl;
    return 0;
}
