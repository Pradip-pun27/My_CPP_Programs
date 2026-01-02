#include<iostream>
using namespace std;
int main() {
    int a=11;
    int *ptr = &a;
    cout<<"Number at address "<<ptr<<" is "<<*ptr<<endl;

    // DMA in cpp
    int *p = new int(16); //Store the Memory address of one int type variable and also put 16 as value on that Address
    cout<<"Number at address "<<p<<"  is  "<<*p<<endl;
    delete p;

    //Array with DMA
    int s;
    cout<<"Enter the size = ";
    cin>>s;
    int *arr = new int[s];
    int i;
    for(i=0;i<s;i++){
        cout<<"Enter any element = ";
         cin>>*(arr+i);
        // cin>>arr[i];
    }

    for(i=0;i<s;i++){
    //    cout<<arr[i];
    cout<<*(arr+i)<<endl;
    }
    delete []arr;
    return 0;
}