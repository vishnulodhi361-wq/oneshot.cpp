#include<iostream>
    using namespace std;
    class creckter{
        public:
        string name;
        int run;
        float avg;
        creckter( string name, int run, float avg){
            this->name = name;
            this->run = run;
            this->avg = avg;
        }
        creckter(  int run, string name,  float avg){
            this->run = run;
            this->name = name;
            this->avg = avg;
        }
        void print(){

        cout<<this->name<<" "<<this->run<<" "<<this->avg<<endl;
    }
    int matches(){
        return run/avg;
    }
    };
    void change(creckter* c){
        c->avg =  60.9; // (*c).avg =  60.9;
    }
 int main(){
    creckter c1(" virat", 25000 , 50.5);
    creckter* c2 = new creckter(" rohit", 18000, 60.5);
    c1.print();
    cout<<c2->name<<" "<<c2->run<<" "<<c2->avg<<endl; 
    //  cout<<(*c2).name<<" "<<(*c2).run<<" "<<(*c2).avg<<endl;
 }