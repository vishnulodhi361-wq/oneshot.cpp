#include <iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int mx = arr[0];
    for(int i=0; i<=9; i++){
      mx = max(mx,arr[i]);  
    
    }
cout<<mx;
}
