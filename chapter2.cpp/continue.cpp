# include <iostream>
using namespace std;
int main(){
    int n;
    cout<<" enter n:";
    cin>>n;
    for( int i=1; i<=n; i++){
        if( i==25)continue;
        if(i==26) continue;
        // if ( i==25 or i==26) continue;
        // if(i!=25 and i!=26 )
        cout<<i<<" ";
    }
}