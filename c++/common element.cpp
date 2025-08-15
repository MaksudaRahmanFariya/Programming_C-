/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void findIntesrest(int arr1[],int arr2[],int temp[],int m,int n,int& k){
    int i=0, j=0;
    while(i<m && j<n){
        if(arr1[i]<arr2[j]){
            i++;
        }else if(arr2[j]<arr1[i]){
            j++;
        }else{
            temp[k] = arr1[i];
            i++;
            j++;
            k++;
        }
    }
}

int main()
{
    int arr1[] = { 1, 5, 10, 20, 40, 80 };
    int arr2[] = { 6, 7, 20, 80, 100 };
    int arr3[] = { 3, 4, 15, 20, 30, 70, 80, 120 };
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
 
    // temp array to store the common elements of arr1 and
    // arr2 arrays
    int temp[200000];
 
    // ans array to store the common elements of temp and
    // arr3 arrays (i.e common elements of all 3 arrays)
    int ans[200000];
 
    int k = 0;
 
    // function call to find the temp array
    findIntesrest(arr1, arr2, temp, n1, n2, k);
    int tempSize = k;
    k = 0;
 
    // function call to find the ans array.
    findIntesrest(arr3, temp, ans, n3, tempSize, k);
    cout << "Common elements present in arrays are : \n";
 
    for (int i = 0; i < k; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}
