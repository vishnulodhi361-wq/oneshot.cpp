#include <iostream>
using namespace std;
class vehicle{
    public:
    int topspeed;
    float mileage;
    string fuel;
    void displayinfo(){
        cout << "Top Speed:" << topspeed <<" km/h"<< endl;
        cout << "Mileage: "<< mileage << " km/l"<< endl;
        cout << "Fuel Type" << fuel << endl;
    }
};
class fourwheeler : public vehicle{
    int noofdoors = 5;
    void display (){
        cout<<" the car is verna "<<endl;
    void displayinfo();
     cout<<"numbers of door :"<<noofdoors<<endl;
    }
};
class twowheeler: public vehicle{
    int noofwheels = 2;

};
class scooty : public twowheeler{
  
};
class bike : public twowheeler{

};
int main(){


}