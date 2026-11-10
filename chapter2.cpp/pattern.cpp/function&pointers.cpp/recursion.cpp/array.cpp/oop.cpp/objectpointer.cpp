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
        // cout<<c1.avg<<endl;
        // change(&c1);
        // cout<<c1.avg<<endl;
        // creckter c2( 18000, " rohit", 60.5);

        creckter* p1= &c1;
        cout<<p1->run<<endl;//c1.runs
        cout<<c1.avg<<endl;
        p1->avg = 60.5; // c1.avg = 60.9     
        cout<<c1.avg<<endl; 


        
    }