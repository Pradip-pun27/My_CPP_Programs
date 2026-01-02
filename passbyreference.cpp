#include<iostream>
using namespace std;
void Func(int &a){
    a+=2;
    cout<<a<<endl;
    cout<<&a<<endl;
}
int main(){
    int n=1;
    cout<<n<<endl;
    Func(n);
    cout<<&n<<endl;
    cout<<n<<endl;

}