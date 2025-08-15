/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
bool check(int arr[],int n,int ind){
    int i = ind-1;
    int j = ind+1;
    while(i>=0){
        if(arr[i]>arr[ind]){
            return false;
            
        }
        i--;
    }
    while(j<n){
        if(arr[j]<arr[ind]){
            return false;
        }
        j++;
    }
    return true;
}
int elementfinder(int arr[],int n){
    for(int i=1;i<n-1;i++){
        if(check(arr,n,i)){
            return i;
        }
        
    }
    return -1;
    
}

int main()
{
    int arr[] = {5, 1, 4, 3, 6, 8, 10, 7, 9};
    int n = sizeof arr / sizeof arr[0];
    cout << "Index of the element is " << elementfinder(arr, n);
    

    return 0;
}
