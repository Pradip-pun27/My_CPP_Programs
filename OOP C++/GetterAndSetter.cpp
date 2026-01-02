#include<iostream>
using namespace std;
class Temperature{
	private:
		int Temp;
	public:
		void Set_Data(int t){ // Setter: sets value
			if(t<0){
				Temp=0;
			}
			else if(t>90){
				Temp=90;
			}
			else{
				Temp=t;
			}
			
	}
	
	void Get_Data(){ //Getter : gets value
		cout<<"The Temeprature is "<<Temp;
	}
};
int main(){
	Temperature T1;
	T1.Set_Data(100);
	T1.Get_Data();
	return 0;
}
