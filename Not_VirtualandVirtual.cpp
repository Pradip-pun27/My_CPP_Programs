#include<iostream>
using namespace std;

//Run-time polymorphism is achieved with the help of ptr(base_class_pointer) object(Variable) and virtual Function(method).
class base{
    int n;
    public:
        virtual void Display(void){
            printf("I'm from base class!\n");
        }
        void Print(void){
            printf("I'm base print_method!\n");
        }

};

class derived : public base{
    int n1;
    public:
        void Display(void){
            printf("I'm from derived class!\n");
        }
         void Print(void){
            printf("I'm derived print_method!\n");
        }

};
int main() {
    base *base_ptr;
    derived d;
    base_ptr= &d;
    base_ptr->Display();
    base_ptr->Print();
    return 0;
}