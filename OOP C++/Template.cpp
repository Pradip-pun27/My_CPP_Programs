#include<iostream>
using namespace std;
template <typename t1, typename t2, typename t3, typename t4>
void Calculate_size(t1 var1, t2 var2, t3 var3, t4 var4){
    cout<<"Memory size of 1st parameter is "<<sizeof(var1)<<" Bytes"<<endl;
    cout<<"Memory size of 2nd parameter is "<<sizeof(var2)<<" Bytes"<<endl;
    cout<<"Memory size of 3rd parameter is "<<sizeof(var3)<<" Bytes"<<endl;
    cout<<"Memory size of 4th parameter is "<<sizeof(var4)<<" Bytes"<<endl;

}
int main() {
    Calculate_size(10,3.13,'P',"Elon Musk");
    return 0;
}


// #include<iostream>
// using namespace std;
// template <class C>
// void Calculate_Size(C data){
//     cout<<"The size of data type of "<<data<<" is "<<sizeof(data)<<endl;
// }
// int main() {
//     Calculate_Size('r');
//     Calculate_Size(1.3);
//     Calculate_Size(9);
//     Calculate_Size("Elon Musk");
//     return 0;
// }


// #include<iostream>
// using namespace std;
// template<class A>
// class Box{
//     A data;
// public:
//     Box(A var):data(var){}
//     void show(){
//         cout<<"Stored value in data attribute is "<<data<<endl;
//     }
// };

// int main() {
//     Box<int> v1(19);
//     Box<string> v2("Apple");
//     v1.show();
//     v2.show();
//     return 0;
// }


// #include<iostream>
// using namespace std;
// template <typename T>
// T Condit(T a, T b){ // Here data_Type of parameters and return value of function are different(int and bool)
//     return a>b;
// }
// int main() {
//     int a=1,b=2;
//     cout<<"Ans :"<<Condit(a,b)<<endl;
//      return 0;
// }