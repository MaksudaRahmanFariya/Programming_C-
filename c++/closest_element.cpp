/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void findcloseone (int arr1[], int arr2[], int arr3[], int p, int q, int r)
{
  int a, b, c;
  int ans = INT_MAX;
  for (int i = 0; i < p; i++){
      for (int j = 0; j < q; j++){
          for (int k = 0; k < r; k++){
              int curr = max (abs (arr1[i] - arr2[j]), abs (arr2[j] - arr3[k]));
              int temp = max (curr, abs (arr1[i] - arr3[k]));
              if (temp < ans)
              {
                  ans = temp;
                  a = arr1[i];
                  b = arr2[j];
                  c = arr3[k];
                  
              }
              
          }
          
      }
      
  }
  cout << a << " " << b << " " << c << endl;

}

int main(){
    int arr1[] = {1, 4, 10};
    int arr2[] = {2, 15, 20};
    int arr3[] = {10, 12};
 
    int p = sizeof arr1 / sizeof arr1[0];
    int q = sizeof arr2 / sizeof arr2[0];
    int r = sizeof arr3 / sizeof arr3[0];
    findcloseone(arr1,arr2,arr3,p,q,r);
    return 0;
    
}
