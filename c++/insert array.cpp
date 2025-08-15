/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int insertarray(int arr[],int n,int key,int capacity){
    if(n>=capacity){
        return n;
    }
    int i;
    for(i=n-1;(i>=0 && arr[i]>key);i--){
        arr[i+1]=arr[i];
    }
    arr[i+1]=key;
    return n+1;
}

int main()
{
   int arr[20] = { 12, 16, 20, 40, 50, 70 };
    int capacity = sizeof(arr) / sizeof(arr[0]);
    int n = 6;
    int i, key = 26;
  
    cout << "\nBefore Insertion: ";
    for (i = 0; i < n; i++)
        cout << arr[i] << " ";
  
    // Function call
    n = insertarray(arr, n, key, capacity);
  
    cout << "\nAfter Insertion: ";
    for (i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
