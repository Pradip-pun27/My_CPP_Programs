#include<iostream>
using namespace std;
class point{
    int x,y;
    public:
    void SetValues(int x1, int y1){
        x=x1;
        y=y1;
    }
    
    point &AddPoints(point &p1){
    p1.x=p1.x + this->x;
    p1.y= p1.y + this->y;
    cout<<&p1<<endl;
    return p1;
    }

    void DisplayValues(){
        cout<<"(x,y) :"<<x<<","<<y<<endl;
    }
};
int main() {
    point a,b;
    a.SetValues(1,2);
    b.SetValues(3,4);
    cout<<"Before :";
    b.DisplayValues();
    a.AddPoints(b);
    b.DisplayValues();
    return 0;
}