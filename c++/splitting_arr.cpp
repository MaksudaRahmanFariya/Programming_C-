/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int splittingpoint(int arr[],int n){
    int leftsum = 0;
    for(int i=0;i<n;i++){
        leftsum+=arr[i];
        int rightsum = 0;
        for(int j=i+1;j<n;j++){
            rightsum+=arr[j];
            
        }
        if(leftsum==rightsum){
            return i+1;
        }
    }
    return -1;
}
void returnpair(int arr[],int n){
    int findposition = splittingpoint(arr,n);
    if(findposition==-1 || findposition==n){
        cout<<"Not Posiible"<<endl;
    }
    for(int i=0;i<n;i++){
        if(findposition == i){
            cout<<endl;
        }
        cout<<arr[i]<<" ";
    }
}

int main()
{
    int arr[] = {1 , 2 , 3 , 4 , 5 , 5 }; 
    int n = sizeof(arr)/sizeof(arr[0]); 
    returnpair(arr,n);
    return 0;
}
