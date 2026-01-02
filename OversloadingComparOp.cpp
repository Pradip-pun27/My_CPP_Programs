#include<iostream>
using namespace std;
class Time{
    int hr,min;
    public:
    void getdata(){
        cout<<"Enter the hour and minute =";
        cin>>hr>>min;
    }
    int operator <(Time t){
        int ft,st;
        ft = (hr*60) + min;
        st = (t.hr * 60) + min;
        if(ft<st)
            return 1;
        else    
            return 0;
    }
};
int main() {
    Time t1,t2;
    t1.getdata();
    t2.getdata();
    if( t1 < t2){
        cout<<"t1 is < than t2"<<endl;
    }
    else{
        cout<<"t2 is lesser than t1"<<endl;
    }
    return 0;
}