/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void returnelement(int arr[],int n,int key){
    int l=0,r=n-1;
    int res_l,res_r;
    int mindiff = INT_MAX;
    for(int i=0;i<n;i++){
        int e = arr[i];
        int left = i+1,right = n-1;
        while(left<=right){
            int mid = (left+right)/2;
            if(arr[mid]+e==key){
                res_l = i;
                res_r = mid;
                mindiff = 0;
                break;
            }
            if(abs(arr[mid]+e-key)<mindiff){
                mindiff = abs(arr[mid]+e-key);
                res_l = i;
                res_r = mid;
            }
            if(arr[mid]+e<key){
                left = mid+1;
            }
            else{
                right = mid-1;
            }
        }
    }
    cout << "The closest pair is " << arr[res_l] << " and " << arr[res_r];
}
int main()
{
    int arr[] = {10, 22, 28, 29, 30, 40};
    int x = 54;
    int n = sizeof(arr) / sizeof(arr[0]);
    returnelement(arr,n,x);
    

    return 0;
}
