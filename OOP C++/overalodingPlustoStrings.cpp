#include<iostream>
#include<string>
using namespace std;
class Mystring{
    string str;
    public:
    Mystring(string s):str(s){}
    
    Mystring operator +( Mystring& other)const{
        return Mystring(str + other.str);
    }
    void Print(){
        cout<<str<<endl;
    }
};
int main(){
    
    Mystring s1("Hello ,");
    Mystring s2("World");
    Mystring s3= s1+s2;// s1.operator+(s2)
    s3.Print();
    return 0;
}