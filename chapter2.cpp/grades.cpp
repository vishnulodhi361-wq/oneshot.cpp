#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"enter a marks:";
    cin>>n;
    if( n>=81 and n<=100){
        cout<<"very good marks";

    }
    else if(n>=61 and n<=80){
        cout<<"good marks:";
    }
    else if ( n>=41 and n<=60){
        cout<<"average marks:";

    }
    else{
        cout<<"fail:";

    }
}