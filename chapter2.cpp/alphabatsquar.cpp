# include <iostream>
using namespace std;
int main(){
    
    // int n;
    // cout<<"enter no. of column:";
    // cin>>n;
    // for( int i=1; i<=n; i++){
    //     for( int j=1; j<=n; j++){
    //          cout<<(char)( j+64) <<" ";   // <--- try to type i 
    //          }
    //      cout<<endl;
    // } 
    int r,c;
    cout<<"enter a row size :";
    cin>>r;
    cout<<"enter coloumn size :";
    cin>>c;
   int a[r][c];
   for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        cout<<"enter elements :";
        cin>>a[i][j];

    }
   }
   cout<<"your matrix is  :"<<endl;
 for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        cout<<a[i][j]<<" ";

    }
    cout<<endl;

   }

}