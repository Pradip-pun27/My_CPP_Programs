#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main() {
    fstream myFile;
    // myFile.open("/home/pradip-pun-magar/My_Windows_Contents/c++ programs/OOP C++/filehandle.txt",ios::out);
    // //or ios::app(append mode)
    // if(myFile.is_open()){
    //     myFile<<"Hi\n";
    //     myFile<<"Hello World";
    //     myFile.close();
    // }
    myFile.open("filehandle.txt",ios::in);
    if(myFile.is_open()){
        string line;
        while(getline(myFile,line)){
            cout<<line<<endl;
            myFile.close();
        }
    }
    return 0;
}