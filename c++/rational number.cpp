/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
struct Rational
{
    int p;
    int q;
};
int compare(struct Rational a,struct Rational b){
    if(a.p*b.q == a.q*b.p){
        return 0;
    }else if(a.p*b.q >a.q*b.p){
        return 1;
    }else{
        return -1;
    }
}
int binarysearch(struct Rational arr1[],int l,int r,struct Rational x){
    if(r>=l){
        int mid = l+(r-1)/2;
        if(compare(arr1[mid],x)==0){
            return mid;
        }
        if(compare(arr1[mid],x)>0){
            return binarysearch(arr1,l,mid-1,x);
        }
        return binarysearch(arr1,mid+1,r,x);
        
    }
    return -1;
}
int main()
{
    struct Rational arr[] = { { 1, 5 }, { 2, 3 },
                              { 3, 2 }, { 13, 2 } };
    struct Rational x = { 3, 2 };
     
    int n = sizeof(arr) / sizeof(arr[0]);
     
    cout << "Element found at index "<<binarysearch(arr,0,n-1,x);
    

    return 0;
}
