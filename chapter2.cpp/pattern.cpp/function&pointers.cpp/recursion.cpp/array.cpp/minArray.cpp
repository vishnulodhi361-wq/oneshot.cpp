# include <iostream>
using namespace std;
int main(){
    int arr[]={ 2,4,6,79,50,90};
    int mn = arr[0];
   for(int i=0; i<=5; i++){
    mn = min( mn, arr[i]);
   }
cout<<mn;
}