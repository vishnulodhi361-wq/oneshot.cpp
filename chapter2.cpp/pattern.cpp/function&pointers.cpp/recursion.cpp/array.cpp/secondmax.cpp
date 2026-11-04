#include <iostream>
using namespace std;
int main(){
    int arr[]={ 2,4,6,79,50,90};
    int mx = arr[0];
   for(int i=0; i<=5; i++){
    mx = max( mx, arr[i]);
   }
int smx = arr[0];
   for(int i=0; i<=5; i++){
    if(arr[i]!=mx)
    smx = max( smx, arr[i]);
    
}
cout<<smx;
}