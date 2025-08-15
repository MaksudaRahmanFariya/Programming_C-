/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int iffind(string s1,string s2){
    if(s2.find(s1)!=string::npos){
        return s2.find(s1);
    }
    return -1;
}
int main()
{
    string s1 = "for";
    string s2 = "geeksforgeeks";
 
    // Function Call
    int res = iffind(s1, s2);
    if (res == -1)
        cout << "Not present";
    else
        cout << "Present at index " << res;

    return 0;
}
