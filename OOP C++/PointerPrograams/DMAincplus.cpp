#include<iostream>
using namespace std;

int main(){
    int *Array;
    int size,i;
    cout<<"Enter the size of an array =";
    cin>>size;
    Array= new int(size);
    for(i=0;i<size;i++){
        cout<<"Enter the Array["<<i<<"] =";
        cin>>Array[i];
    }

    for(i=0;i<size;i++){
        cout<<*(Array+i)<<" ";
    }
    
    delete Array;
    Array=NULL;
    return 0;
}