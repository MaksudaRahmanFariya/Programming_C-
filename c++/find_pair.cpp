/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
bool findpivot(int arr[],int n,int x){
    int pivot = 0;
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            pivot = i+1;
            break;
            
        }
        
    }
    int left = pivot;
    int right = pivot-1;
    while(left!=right){
        if((arr[left]+arr[right])==x){
            return true;
        }
        else if((arr[left]+arr[right])<x){
            left = (left+1)%n;
            
        }else{
            right = (right-1+n)%n;
        }
    }
    return false;

}
int main()
{
    int arr[] = { 11, 15, 6, 8, 9, 10 };
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 16;
    cout << boolalpha << findpivot(arr, n, x);
    return 0;
}
