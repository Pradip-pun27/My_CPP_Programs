#include<iostream>
using namespace std;
class Outer{
    public:
    int outervalue;
    Outer (int val):outervalue(val){}
    class Inner{
        public:
        int innervalue;
        Inner (int val):innervalue(val){}

    
    void Display(const Outer & outer){
        cout<<"Outer value ="<<outer.outervalue<<" , Inner value ="<<innervalue<<endl;
    }
};
void useinner(){
    Inner innerobj(101);
    innerobj.Display(*this);
}

};

int  main(){
    Outer outerobj(11);
    outerobj.useinner();
    //Create an inner class' object another object directly
    Outer::Inner innerobj(21);
    innerobj.Display(outerobj);

    return 0;
}