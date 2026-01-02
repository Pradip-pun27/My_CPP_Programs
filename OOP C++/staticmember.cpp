#include<iostream>
using namespace std;
class Number{
    static int number1;
    const int number2;
    public:
    static void f1(){
        cout<<number1<<" "<<endl;
    }

};
int Number::number1=101;
int main(){
    Number::f1();
    return 0;
}