/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
struct heapNode {
    int val; //value to be stored.
    int r;  //row number of 2d array.
    int c; //column number of 2d array
};
void minHeapify(heapNode harr[], int i, int heap_size){
    int l = i*2 + 1;
    int r = i*2 + 2;
    if(l<heap_size && r<heap_size && harr[l].val<harr[i].val && harr[r].val < harr[i].val){
        heapNode temp = harr[r];
        harr[r] = harr[i];
        harr[i] = harr[l];
        harr[l] = temp;
        minHeapify(harr,l,heap_size);
        minHeapify(harr,r,heap_size);
        
        
        
    }if(l<heap_size && harr[l].val<harr[i].val){
        heapNode temp = harr[i];
        harr[i] = harr[l];
        harr[l] = temp;
        minHeapify(harr ,l,heap_size);
    }
}
int kthsmallest(int mat[4][4],int n,int k){
    if(k<0 || k>=n*n){
        return INT_MAX;
    }
    heapNode harr[n];
    for(int i=0;i<n;i++){
        harr[i] = {mat[0][i],0,i};
    }
    heapNode hr;
    for(int i=0;i<k;i++){
        hr = harr[0];
        int nextval = (hr.r < (n - 1)) ? mat[hr.r + 1][hr.c]: INT_MAX;
        harr[0] = { nextval, (hr.r) + 1, hr.c };
        minHeapify(harr,0,n);
        
    }
    return hr.val;
}
int main()
{
    int mat[4][4] = {
        { 10, 20, 30, 40 },
        { 15, 25, 35, 45 },
        { 25, 29, 37, 48 },
        { 32, 33, 39, 50 },
    };
    cout << "7th smallest element is "
        << kthsmallest(mat, 4, 7);

    return 0;
}
