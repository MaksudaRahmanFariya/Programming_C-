/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void findmd(int arr[],int n){
    int temp[n+1]={0};
    for(int i=0;i<n;i++){
        temp[arr[i]-1]++;
        
    }
    cout<<"Missing Value: ";
    for(int i=0;i<n;i++){
        if(temp[i]==0){
            cout<<i+1<<endl;
        }
    }
    int tmp=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                tmp=arr[i];
                break;
            }
        }
    }
    if(temp==0){
        cout<<"No repeating Value."<<endl;
    }else{
        cout<<"Repeating Value is: "<<tmp<<endl;
    }
}
int main()
{
    int arr[] = { 7, 3, 4, 5, 3,5, 6,2 };
    int n = sizeof(arr) / sizeof(arr[0]);
    findmd(arr,n);

    return 0;
}
