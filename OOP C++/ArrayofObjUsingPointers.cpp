#include<iostream>
using namespace std;
class ShopItem{
    int id;
    float price;
    public:
    void setData(int a, float b){
        id=a;
        price=b;
    }
    void getData(void){
        cout<<"Code of this item is "<<id<<endl;
        cout<<"Price of this item is "<<price<<endl;
    }
};

int main() {
    int size=3;
    ShopItem *ptr= new ShopItem[size];
    ShopItem *Temp= ptr;
    int x,i;
    float y;
    for(i=0;i<size;i++){
        cout<<"Enter ID and Price of item "<<i+1<<" : ";
        cin>>x>>y;
        // ptr[i].setData(x,y);
        ptr->setData(x,y);
        ptr++;

    }
    cout<<"--------------------Data---------------------"<<endl;
    for(i=0;i<size;i++){
        cout<<"Item number:"<<i+1<<endl;
        Temp->getData();
        Temp++;
    }
    return 0;
}