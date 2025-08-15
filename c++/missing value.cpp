/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void findmissing(int arr[],int arr_size){
    sort(arr,arr+arr_size);
    int temp[arr_size+1]={0};
    for(int i=0;i<arr_size;i++){
        temp[arr[i]-1]++;
    }
    cout<<"missing value:"<<endl;
    for(int i=0;i<arr_size+1;i++){
        if(temp[i]==0){
            cout<<i+1<<endl;
        }
    }

}

int main()
{
    int arr[] = { 1, 3, 7, 5, 6, 2 };
    int n = sizeof(arr) / sizeof(arr[0]);
    findmissing(arr,n);

    return 0;
}
