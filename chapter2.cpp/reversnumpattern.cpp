# include <iostream>
using namespace std;
int main(){ 

    int n;
    cout<<" enter a row:"; // 
    cin>>n;
     int m;
     cout<<" enter a colmn:";
     cin>>m;
    
     for( int i=1; i<=n; i++){
      for( int j=1; j<=n+1-i; j++){
        cout<<j<<" ";
       
      }
      cout<<endl;
}
}