#include<iostream>
using namespace std;
class Figure{
    protected:
    int dim1, dim2;
    public:
    Figure(int d1, int d2):dim1(d1), dim2(d2){}
    virtual void Area()=0;
    virtual ~Figure() {cout<<"I'm gone."<<endl;}; 
};

class Triangle: public Figure{
    public:
    Triangle(int x, int y):Figure(x,y){}
    void Area() override{
        cout<<"Area of a Triangle is "<<(0.5*dim1*dim2)<<endl;
    }
};
class Rectangle: public Figure{
    public:
    Rectangle(int m, int n): Figure(m,n){}
    void Area() override{
        cout<<"The Area of a rectangle is "<<(dim1 * dim2)<<endl;
    }
};

int main(){
    Figure *figptr;
    // Triangle T(3,2);
    // figptr=&T;
    // figptr->Area();
    
    // Rectangle R(1,2);
    // figptr=&R;
    // figptr->Area();
    figptr= new Triangle(1,2);
    figptr->Area();
    delete figptr;
    figptr=new Rectangle(3,2);
    figptr->Area();
    delete figptr;

}