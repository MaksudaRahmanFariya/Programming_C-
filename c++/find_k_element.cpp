/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int findelement(int arr[],int low,int high,int key){
    if(arr[high]<=key){
        return high;
    }
    if(arr[low]>=key){
        return low;
    }
    int mid = (high+low)/2;
    if(arr[mid]<=key && arr[mid+1]>key){
        return mid;
    }
    else if(arr[mid]<key){
        return findelement(arr,mid+1,high,key);
    }
    return findelement(arr,low,mid-1,key);

}
void printelment(int arr[],int key,int k,int n){
    int l = findelement(arr,0,n-1,key);
    int r = l+1;
    int count = 0;
    if(arr[l]==key){
        l--;
    }
    while(l>0 && r<n && count<k){
        if(key-arr[l]<arr[r]-key){
            cout<<arr[l--]<<" ";
        }else{
            cout<<arr[r++]<<" ";
        }
        count++;
        
    }
    while(count<k && l>=0){
        cout<<arr[l--]<<" ";
        count++;
    }
    while(count<k && r<n){
        cout<<arr[r++]<<" ";
        count++;
    }
}
int main()
{
    int arr[] ={12, 16, 22, 30, 35, 39, 42,
            45, 48, 50, 53, 55, 56};
    int n = sizeof(arr)/sizeof(arr[0]);
    int x = 35, k = 4;
    printelment(arr, x, 4, n);
    

    return 0;
}
