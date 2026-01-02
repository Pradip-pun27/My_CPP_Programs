#include<iostream>
using namespace std;
class std1{
    int id;
    static int c;
    public:
    void set_data(void){
        cout<<"Enter the id of a employee =";
        cin>>id;
        c+=1;
    }
    void get_data(){
        cout<<"Employee no."<<c<<endl;
        cout<<"Corresponding id is "<<id<<endl;
    }
    static void get_c(void){ //It can acces only the static members (static variables) and can be called without any object.
        cout<<"The value of a count is "<<c<<endl;
    }

};
int std1::c; //By default intialized to 0
int main() {
    std1 a[4];
    int i;
    for(i=0;i<4;i++){
        a[i].set_data();
        a[i].get_data();
        std1::get_c();

    }
    return 0;
}