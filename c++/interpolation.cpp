/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <bits/stdc++.h>

using namespace std;
int interpolationSearch(int a[],int lo, int hi,int x){
    int pos;
    if(lo<=hi && a[lo]<=x && x<=a[hi]){
        pos = lo + (((double)(hi-lo)/(a[hi]-a[lo]))*(x-a[lo]));
        if(a[pos]==x){
            return pos;
        }
        if(x>a[pos]){
            return interpolationSearch(a,pos+1,hi,x);
        }
        if(x<a[pos]){
            return interpolationSearch(a,lo,pos-1,x);
        }
        
    }
    return -1;
}


int main()
{
    int arr[] = { 10, 12, 13, 16, 18, 19, 20, 21,
                  22, 23, 24, 33, 35, 42, 47 };
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 18;
    int index = interpolationSearch(arr, 0, n - 1, x);
 
    // If element was found
    if (index != -1)
        cout << "Element found at index " << index;
    else
        cout << "Element not found.";

    return 0;
}
