#include<iostream>
using namespace std;
#include<cstring>
class String{
    char str[20];
    public:
    void Read(){
        cout<<"Enter a string =";
        cin>>str;
    }
    void Print(){
        cout<<" String = "<<str<<endl;
    }
    String operator +(String x){
        String t;
        strcpy(t.str, str);
        strcat(t.str, x.str);
        return t;
    }
};
int main() {
    String s1,s2,s3;
    s1.Read();
    cout<<"The 1st string is ";
    s1.Print();
    s2.Read();
    cout<<"The 2ns string is ";
    s2.Print();
    cout<<"The concatenation of 2 strings is";
    s3 = s1 + s2;
    // s3 = s1.operator + (s2); 
    s3.Print();

    return 0;
}