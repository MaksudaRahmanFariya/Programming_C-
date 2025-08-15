/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int getmedian(int arr1[],int arr2[],int n,int m){
    int i=0,j=0,count;
    int m1=-1,m2=-1;
    for(count=0;count<=(n+m)/2;count++){
        m2=m1;
        if(i!=n && j!=m){
            m1 = (arr1[i]>arr2[j]?arr2[j++]:arr1[i++]);
        }else if(i<n){
            m1 = arr1[i++];
        }else{
            m1=arr2[j++];
        }
    }
    if((m+n)%2==1){
        return m1;
    }else{
        return (m1+m2)/2;
    }
}
int main()
{
    int ar1[] = { 900 };
    int ar2[] = { 5, 8, 10, 20 };
    int n1 = sizeof(ar1) / sizeof(ar1[0]);
    int n2 = sizeof(ar2) / sizeof(ar2[0]);
    cout << getmedian(ar1, ar2, n1, n2);
    return 0;
}
