#include<iostream>
using namespace std;
int main(){
   int arr[4][2] = { {12,23}, {24,25}, {27,29}, {16,14} };
    
   
    for(int i=0; i<=3; i++){
        for(int j=0; j<=1; j++){  
      cout<<arr[i][j]<<" ";
        } 
        cout<<endl;
    } 
}