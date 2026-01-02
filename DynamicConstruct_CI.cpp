#include<iostream>
using namespace std;
class BankDeposit{
    int principal;
    int years;
    float interest;
     float returnValue;
    public:
        BankDeposit(){}
        BankDeposit(int p, int y, float ir);
        BankDeposit(int p, int y, int ir);
        void show();

};

BankDeposit:: BankDeposit(int p, int y, float ir){\
    principal =p;
    years =y;
    interest=ir;
    returnValue =principal;
    for(int i=0;i<y;i++){
        returnValue = returnValue*(1+interest);
    }

}

BankDeposit:: BankDeposit(int p, int y, int ir){\
    principal =p;
    years =y;
    interest=(float) ir/100;
    returnValue =principal;
    for(int i=0;i<y;i++){
        returnValue = returnValue*(1+interest);
    }

}
void BankDeposit::show(){
    cout<<endl<<"Returned Amount of Principal Rs."<<principal
    <<"after "<<years<<" years is Rs."<<returnValue<<endl;
}

int main() {
    BankDeposit b1,b2;
    int p,y,R;
    float r;
    cout<<"Enter the values of Principal , years and interest rate (in decimal) =";
    cin>>p>>y>>r;
    b1 = BankDeposit(p,y,r);
    b1.show();
    cout<<"Enter the values of Principal , years and interest rate (in int value(%)) =";
    cin>>p>>y>>R;
    b2 = BankDeposit(p,y,R);
    b2.show();

    return 0;
}
