#include<iostream>
using namespace std;
void Func(int *a){
    *a+=2;
    cout<<*a<<endl;
}
int main(){
    int n=11;
    Func(&n);
    cout<<n<<endl;
    return 0;

}