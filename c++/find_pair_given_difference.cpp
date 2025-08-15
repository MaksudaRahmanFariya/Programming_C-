/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
bool difference(int arr[], int n, int diff){
    sort (arr, arr + n);
    int l = 0;
    int r = 1;
    diff = abs (diff);
    while (l <= r && r < n){
        int sub = arr[r] - arr[l];
        if (sub == diff && l != r){
            cout << "Pair Found: (" << arr[l] << ", " << arr[r] << ")";
            return true;
            
        }else if (sub > diff){
            l++;
            
        }else{
            r++;
        }
    }
        cout << "No such pair";
        return false;
             
         
        
    
}
    
      

  int main(){
      
    int arr[] = { 1, 8, 30, 40, 100 };
    int size = sizeof(arr) / sizeof(arr[0]);
    int n = -60;
    difference(arr,size,n);
    cout << endl;
    n =20;
    difference(arr,size,n);
    

    return 0;
  }
