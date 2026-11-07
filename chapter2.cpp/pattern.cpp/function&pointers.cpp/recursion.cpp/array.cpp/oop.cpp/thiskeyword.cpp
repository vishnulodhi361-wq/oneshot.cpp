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
    };

    int main(){
        creckter c1(" virat", 100 , 50.5);
        creckter c2( 200, " rohit", 60.5);

        c1.print();
        c2.print();
        return 0;
    }