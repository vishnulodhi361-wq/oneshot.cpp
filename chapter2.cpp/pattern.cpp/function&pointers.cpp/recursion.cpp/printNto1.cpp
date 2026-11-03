# include <iostream>
using namespace std;
void print( int n){
    if (n>10) return;
    cout<<n<<endl;
    print( n+1);
}
int main(){
 int n;
 cout<<"enter n:";
 cin>>n;
 print(n);
}