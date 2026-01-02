#include<iostream>
using namespace std;
class Demo{
    int num;
    static int count;
    public:
    Demo(int n){
        num =n;
        count ++;
    }
    static void P(){
        cout<<"Number of objects = "<<count<<endl;
    }

};
int Demo:: count;
int main() {
    Demo d1(2);
    Demo d2(3);
    Demo d3(4);
    Demo::P();

    return 0;
}