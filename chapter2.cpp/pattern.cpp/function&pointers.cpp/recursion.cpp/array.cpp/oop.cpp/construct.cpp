#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int rollno;
    float marks;

    student(){// default constructor
        

    }
    student(int r,string n, float m){// parameterized constructor
         
        rollno= r;
        name  = n;
        marks = m;
        
    }
    student(string n, int r, float m){// parameterized constructor
        name = n; 
        rollno= r;
        marks = m;
        
    }
    
};
int main(){
    student s1("vishnu", 1 , 60.7); 
    student s2( 2, "raja" , 75.4);

    student s3;
    s3.name = " anshul";
    s3.rollno = 3;
    s3.marks = 70.5;

    student s4 = s1; // copy constructor
    s4.name = " kunal";

    cout<<s1.name<<" "<<s1.rollno<<" "<<s1.marks<<endl;
    cout<<s2.name<<" "<<s2.rollno<<" "<<s2.marks<<endl;
    cout<<s3.name<<" "<<s3.rollno<<" "<<s3.marks<<endl;
    cout<<s4.name<<" "<<s4.rollno<<" "<<s4.marks<<endl;


    return 0;
}