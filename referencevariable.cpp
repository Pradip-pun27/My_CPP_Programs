#include<iostream>
using namespace std;
int main(){
    int a=11;
    int &num=a; // Here num and a refer to the exact same Memory location. ANy change to ref will also change to x.
    cout<<&a<<endl;
    cout<<&num<<endl;
    return 0;
}