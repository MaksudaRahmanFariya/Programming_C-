/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void tripolate(int arr[],int n){
    bool result = false;
    for(int i=0;i<n-2;i++){
        for(int j=i+1;j<n-1;j++){
            for(int k=j+1;k<n;k++){
                if((arr[i]+arr[j]+arr[k])==0){
                    cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
                    result = true;
                }
            }
        }
    }
    if(result==false){
        cout<<" not exist "<<endl;
    }
}
int main()
{
    int arr[] = { 0, -1, 2, -3, 1 };
    int n = sizeof(arr) / sizeof(arr[0]);
    tripolate(arr,n);
    

    return 0;
}
