#include<iostream>
using namespace std;
class student{
    protected:
    int roll_no;
    public:
    void set_r(int r){
        roll_no = r;
    }
    void get_r(){
        cout<<"Roll number is "<<roll_no<<endl;
    }


};

class Test: virtual public student{
    protected :
    float math, physics;
    public:
    void set_marks(float m1, float m2){
        math = m1;
        physics = m2;
    }
    void get_marks(void){
        cout<<"Yrs marks:"<<endl
        <<"Mathematics = "<<math<<endl
        <<"Physics = "<<physics<<endl;
    }

};

class sports: virtual public student{
    protected:
    float score;
    public:
    void set_score(float m){
        score =m;
    }
    void get_score(){
        cout<<"Score is "<<score<<endl;
    }
};

class result: public sports, public Test{
    private:
    float total;
    public:
    void Show_all(void){
        total = score + physics + math;
        get_r();
        get_marks();
        get_score();
        cout<<"Total = "<<total<<endl;

    }
};
int main() {
    result elon;
    elon.set_r(1);
    elon.set_marks(89,86);
    elon.set_score(7);
    elon.Show_all();
    return 0;
}