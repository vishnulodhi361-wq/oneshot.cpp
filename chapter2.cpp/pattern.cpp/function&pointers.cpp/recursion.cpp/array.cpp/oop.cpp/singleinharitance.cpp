#include<iostream>
using namespace std;
class scooty{
    public:
       int topspeed;
       float mileage;
      
    private:
       int bootspace;
};
class bike: public scooty{
    int gear;
};
 
int main(){
    bike b1;
    b1.topspeed = 140;
    b1.mileage = 60.5;
    b1.gear  = 6;
    
    
    

   
}