#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class Movie{
    string name;
    string genre;
    public:
    void getData(){
        cout<<"Enter the name of movie :";
        cin>>name;
        cout<<"Enter the Genre of a movie also(comedy or action): ";
        cin>>genre;
    }
    void writeTofile(){
    
    if(genre =="comedy"){
        fstream file("comedy.txt",ios::out);
        if(file.is_open()){
            cout<<"Opened owho!"<<endl;
        }
        file<<genre;
    }
    else{
        fstream file("action.txt",ios::out);
        if(file.is_open()){
            cout<<"Opened owho!"<<endl;
        }
        file<<genre;
    }
}
};
using namespace std;
int main() {
    Movie m;
    m.getData();
    m.writeTofile();
    return 0;
}