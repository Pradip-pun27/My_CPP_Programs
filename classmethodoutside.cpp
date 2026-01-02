#include<iostream>
using namespace std;
class Multiplication{
	private:
		int n1,n2,n3;
	public:
		void Get_Values();
		void Show_Result();
};
void Multiplication::Get_Values(){
	cout<<"Enter any 3 numbers = ";
	cin>>n1>>n2>>n3;
}
void Multiplication::Show_Result(){
	cout<<"The Multiplication of "<<n1<<" "<<n2<<" "<<n3<<" is "<<n1*n2*n3<<endl;
}
int main(){
	Multiplication m1;
	m1.Get_Values();
	m1.Show_Result();
	return 0;
}
