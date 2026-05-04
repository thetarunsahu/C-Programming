#include<iostream>
using namespace std;

class HotelBill{
    public:
    int days;
    int rentPerDay;

    HotelBill(){
        this->days = 2;
        this->rentPerDay = 1000;
    }
    void display(){
        cout<<"Total bill: "<<days*rentPerDay<<endl;
    }
    virtual void show(){
        cout<<"Hotel Bill";
    }
};

class LuxuryRoom : public HotelBill{
    public:
    void show(){
        cout<<"Luxury Room"<<endl;
    }
};
template <typename T>
T maxValue(T a,T b){
    return (a>b)?a:b;
}

int main(){
    HotelBill h;
    h.display();

    LuxuryRoom l;
    HotelBill* ptr = &l;
    ptr->show();

    cout<<"Large number: "<<maxValue(12,34)<<endl;

    return 0;
}