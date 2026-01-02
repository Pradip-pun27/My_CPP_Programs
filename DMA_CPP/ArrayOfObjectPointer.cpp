#include<iostream>
using namespace std;
class complex{
    int r,i;
    public:
    void g(){
        cout<<"Real part is "<<r<<endl;
        cout<<"Img part is "<<i<<endl;
    }
    void s(int a, int b){
        r=a;
        i=b;
    }
};
int main() {
    // int *p = new int[4];
    int size,i,n1,n2;
    cout<<"Enter the Size of an array =";
    cin>>size;
    complex *ptr = new complex[size];
    complex *temPtr = ptr;
    // ptr->s(1,3);
    // ptr->g();
    // (ptr+1)->s(1,4);
    // (ptr+1)->g();
    for(i =0;i<size;i++){
        cout<<"Enter 2 numbers = ";
        cin>>n1>>n2;
        // (*ptr).s(n1,n2);
        ptr[i].s(n1,n2);
        
    }
    for(i =0;i<size;i++){
        cout<<"The "<<i+1<<"number  Complex Number's part are"<<endl;
        temPtr->g();
        temPtr++;
    }
   

    return 0;
}
