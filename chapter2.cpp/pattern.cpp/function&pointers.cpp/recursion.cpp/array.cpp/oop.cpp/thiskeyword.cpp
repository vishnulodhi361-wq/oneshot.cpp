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

    int main(){
        creckter c1(" virat", 25000 , 50.5);
        creckter c2( 18000, " rohit", 60.5);

        c1.print();
        c2.print();
        cout<<c1.matches()<<endl;
        cout<<c2.matches()<<endl;
        return 0;
    }