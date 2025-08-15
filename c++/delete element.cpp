/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>

using namespace std;
int binarySearch(int arr[],int low,int high,int key){
    if(high<low){
        return -1;
    }
    int mid = (low+high)/2;
    if(arr[mid]==key){
        return mid;
    }else if(key>arr[mid]){
        return binarySearch(arr,mid+1,high,key);
    }else{
        return binarySearch(arr,low,mid-1,key);
    }
}
int deletearr(int arr[],int n,int key){
    int pos = binarySearch(arr,0,n-1,key);
    if(pos==-1){
        cout<<"ELement isn't founded."<<endl;
    }
    int i;
    for(i=pos;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    return n-1;
    
}

int main()
{
    int i;
    int arr[] = { 10, 20, 30, 40, 50 };
  
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 30;
  
    cout << "Array before deletion\n";
    for (i = 0; i < n; i++)
        cout << arr[i] << " ";
  
    // Function call
    n = deletearr(arr, n, key);
  
    cout << "\n\nArray after deletion\n";
    for (i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
