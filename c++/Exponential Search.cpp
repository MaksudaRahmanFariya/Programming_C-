/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int binarySearch(int a[],int l,int r,int x){
    if(r>=l){
        int mid = l + (r-l)/2;
        if(a[mid]==x){
            return mid;
        }
        if(a[mid]>x){
            return binarySearch(a,l,mid-1,x);
        }else{
            return binarySearch(a,mid+1,r,x);
        }
    }
    return -1;
}
int exponentialSearch(int a[],int n,int x){
    if(a[0]==x){
        return 0;
    }
    int i=1;
    while(i<n && a[i]<=x){
        i=i*2;
    }
    return binarySearch(a,i/2,min(i,n-1),x);
}

using namespace std;

int main()
{
    int arr[] = {2, 3, 4, 10, 40};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int x = 10;
    int result = exponentialSearch(arr, n, x);
    (result == -1)? cout <<"Element is not present in array"
                  : cout <<"Element is present at index " << result;

    return 0;
}
