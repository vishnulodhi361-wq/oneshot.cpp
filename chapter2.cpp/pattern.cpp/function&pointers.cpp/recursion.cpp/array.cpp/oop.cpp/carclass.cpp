#include<iostream>
using namespace std;

 class car{
    public:
    string name;
    int price; 
    int seat;
    int HP ;
};
void print(car c){
    cout<<c.name<<" "<<c.price<<" "<<c.seat<<" "<<c.HP<<endl;
}
void change(car& c){ // pass by reference
    c.name = " Thar";
}
int main(){
    car c1;
 c1.name = " BMW";
 c1.price = 1000000;
 c1.seat = 4;
 c1.HP = 10000;
 print(c1);
 change(c1);
 print(c1);

//  car c2;
//  c2.name = " fortuner";
//  c2.price = 3600000;
//  c2.seat = 8;
//  c2.HP = 20000;
 
//  car c3;
//  c3.name = " xuv 700";
//  c3.price = 1800000;
//  c3.seat = 7;
//  c3.HP = 5000;
  
//  print(c1);
//  print(c2);
//  print(c3); 

  
}