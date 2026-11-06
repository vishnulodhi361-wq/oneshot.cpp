#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int rollno;
    float marks;
};
int main(){
 
 student s1;
 
 s1.name = "vishnu";
 s1.rollno = 1;
 s1.marks = 60.7;

    student s2;
 s2.name = "raj";
 s2.rollno = 2;
 s2.marks = 64.7;
 cout<<s1.name<<" "<<s1.rollno<<" "<<s1.marks<<endl;
 cout<<s2.name<<" "<<s2.rollno<<" "<<s2.marks;
}