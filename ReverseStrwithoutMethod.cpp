#include<iostream>
using namespace std;
#include<cstring>
void reverseit(char na[10]){
    int i,n;
    char temp[100];
    char t;
    n= strlen(na)-1;
    for(i=0;i<=n;i++){
        t=na[n-i];
        temp[i]=t;

    }
    cout<<"The reversed form of "<<na<< " is "<<temp<<endl;

}
int main() {
    char name[100];
    strcpy(name,"nabin");
    reverseit(name);
    return 0;
}