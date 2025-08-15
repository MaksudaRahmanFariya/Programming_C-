/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>

using namespace std;
void largesthree(int arr[],int arr_size){
    int first,second,third;
    first=second=third=INT_MIN;
    if(arr_size<3){
        cout<<"Invalid"<<endl;
        return;
    }
    for(int i=0;i<arr_size;i++){
        if(arr[i]>first){
            third = second;
            second = first;
            first = arr[i];
        }else if(arr[i]>second && arr[i]!=first){
            third = second;
            second = arr[i];
            
        }else if(arr[i]>third && arr[i]!=first && arr[i]!=second){
            third = arr[i];
        }
    }
     cout << "Three largest elements are "<< first << " " << second << " "<< third << endl;
}

int main()
{
    int arr[] = { 12, 13, 1, 10, 34, 11, 34 };
    int n = sizeof(arr) / sizeof(arr[0]);
    largesthree(arr,n);

    return 0;
}
