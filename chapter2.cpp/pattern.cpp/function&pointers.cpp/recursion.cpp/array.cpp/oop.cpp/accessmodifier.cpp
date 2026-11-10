#include<iostream>
using namespace std;
class student{
    private:
      float marks;

    public:
      int rno ;
      string name;
      student(){ 

      }
      student( int r , string n, float m){
          rno = r;
          name = n;
          marks = m;
      }
      float getmarks(){
        
           return marks ;
      }
      void setmarks( float m){
          marks = m;
      }
      void display(){
        cout<<name <<" "<<rno <<" "<< marks<<endl;
      }

    

};

 
int main(){
    student s1( 76, " vishnu", 60.2);
    s1.display();
    s1.getmarks();
   s1.setmarks( 67.5);
    s1.display();
   
   
}