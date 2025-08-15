/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void minabs(int arr[], int n){
    int inv_count = 0;
    int l, r, min_sum, sum, min_l, min_r;
    if (n < 2){
        cout << "Invalid Input" << endl;
        return;
        
    }
    min_l = 0;
    min_r = 1;
    min_sum = arr[0] + arr[1];
    for (l = 0; l < n; l++){
        for (r = l + 1; r < n; r++){
            sum = arr[l] + arr[r];
            if (abs (min_sum) > abs (sum)){
                min_sum = sum;
                min_l = l;
                min_r = r;
                
            }
            
        }
        
    }
   cout << "The two elements whose sum is minimum are " << arr[min_l] <<" and " << arr[min_r]; 
    
    
}


int main()
{
    int arr[] = {1, 60, -10, 70, -80, 85};
    minabs(arr, 6);
    return 0;
}
