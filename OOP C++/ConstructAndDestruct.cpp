/*
Constructor and Constructor overloaded with Destructor
 */
#include<iostream>
using namespace std;
class Number{
	private:
		int n;
	// Constructor overloaded
	public:
		Number(){ //Default constructor
			n=0;
		}
		
		Number(int num){
			//Parametrized constructor
			n=num;
		}
		
		Number(Number &N){ // Copy constructor
		cout<<"I'm invoked 2 times."<<endl;
			n=N.n;
		} 
	
	void Display(){
		cout<<n<<endl;
	}	
	
	~Number(){
		cout<<"I'm Destructed"<<endl;
	}
};
int main(){
	Number N1,N2(91),N3(N2),N4; // 1st , 2nd and 3rd Objects call Default, Parametrized and Copy constructor respectively
	{
		Number N6;// This N6 obj of Number class has been created in this scope (under this curly braces) and will destroyed automaticallly when  close curly braces encnountered
	}
	N1.Display();
	N2.Display();
	N3.Display();
	N4=N2;
	N4.Display();
	Number N5= N2; // This also call Copy constructor
	N5.Display();
	
	/* Note down: Even If we don't define and don't make  explicitly copy constructor in ours class 
	Compiler will use it's own default copy construtor, like If we Pass one Obj as Argument while making another obj
	it won't give error cuz C++ Compiler will use it's own default copy constructor if it don't find on ours code
	
	
	*/
	return 0;
}
