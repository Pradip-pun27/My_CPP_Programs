#include<iostream>
using namespace std;
class Dollar;
class Rupee{
    float rs;
    public:
    Rupee(float r=0):rs(r){}
    float getv(){return rs;}
    operator Dollar();
};
class Dollar{
    float dl;
    public:
    Dollar(float d=0):dl(d){}
    float getv(){return dl;}
    operator Rupee(){
        return Rupee(dl*136);
    }
};
Rupee::operator Dollar(){
    return Dollar(rs/136);
}
int main() {
    float value;
    char v;
    cout<<"Enter R for Rupee and $ for Dollar= ";
    cin>>v;
    cout<<"Enter the Number =";
    cin>>value;
    if(v=='$'){
    Dollar d(value);
    Rupee r = d;
    cout<<"Rupee value of "<<value<<"$ is "<<r.getv();
}

    else if(v=='R' || v=='r'){
    Rupee r(value);
    Dollar d=r;
    cout<<"Dollar value of Rs."<<value<< " is "<<d.getv();

}
else{
    cout<<"Wrong character given!";
}

    return 0;
}