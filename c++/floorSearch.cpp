/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int floorSearch(int arr[],int low,int high,int x){
    int i;
    if(x>=arr[high]){
        return high;
    }
    if(arr[low]>x){
        return low;
    }
    for(i=low;i<high;i++){
        if(arr[i]>x){
            return i-1;
        }

    }
    return -1;

}
int main()
{
    int arr[] = { 1, 2, 4, 6, 10, 12, 14 };
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 7;
    int index = floorSearch(arr,0, n - 1, x);
    if (index == -1)
        cout << "Floor of " << x
             << " doesn't exist in array ";
    else
        cout << "Floor of " << x << " is " << arr[index]; 

    return 0;
}
