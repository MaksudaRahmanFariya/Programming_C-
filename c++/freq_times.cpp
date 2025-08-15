/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void element(int arr[],int n,int k){
    map<int,int>m;
    int p;
    if(k!=0){
        p = n/k;
    }
    for(int i=0;i<n;i++){
        m[arr[i]]++;
        
    }
    for(auto i:m){
        if(i.second>p){
            cout<<i.first<<" ";
        }
    }
    cout<<endl;
}
int main()
{
    int arr[] = { 1, 1, 2, 2, 3, 5, 4, 2, 2, 3, 1, 1, 1 };
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 4;
    element(arr,n,k);

    return 0;
}
