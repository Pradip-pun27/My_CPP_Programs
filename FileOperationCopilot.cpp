#include<iostream>
#include<fstream>
using namespace std;
int main() {
    //For Writing to the File.
    // ofstream outFile("eg.txt");
    // if(outFile.is_open()){
    //     outFile<<"Hello Guys\n";
    //     outFile<<"Nxt line.";
    //     outFile.close();
    // }
    // else{
    //     cout<<"Unable to open!";
    // }

    //For Reading from the File.
    ifstream inFile("eg.txt");
    if(inFile.is_open()){
        string w;
        // getline(inFile,w); //For Printing the 1st line's all texts;
        // cout<<w<<endl;
        while(getline(inFile,w)){
            cout<<w<<endl;
            
        }
        inFile.close();

    }
    else{
        cout<<"Unable to open.";
    }
    return 0;
}