/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

using namespace std;
int ternerysearch(int l,int r,int key,int a[]){
    if(r>=l){
        int mid1 = l + (r-1)/3;
        int mid2 = r - (r-1)/3;
        if(a[mid1]== key){
            return mid1;
        }
        if(a[mid2]==key){
            return mid2;
        }
        if(key<a[mid1]){
            return ternerysearch(l,mid1-1,key,a);
            
        }else if(key>mid2){
            return ternerysearch(mid2+1,r,key,a);
        }else{
            return ternerysearch(mid1+1,mid2-1,key,a);
        }
    }
    return -1;
}

int main()
{
    int l, r, p, key;
    int ar[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    l = 0;
    r = 9;
    key = 5;
    p = ternerysearch(l, r, key, ar);
    cout << "Index of " << key<< " is " << p << endl;
 
    
    /*int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int key;
    cin>>key;
    //sentinel linear search
    int last = a[n-1];
    a[n-1] = key;
    int idx = 0;
    for(int i=0;i<n;i){
        if(a[i]==key){
            idx = i;
            break;
        }
    }
    
    if((idx<n-1) || (last==key)){
        cout<<key<<" "<<idx<<endl;
    }else{
        cout<<"Null"<<endl;
    }
    
    
    /*for(int i=0;i<n;i++){
        if(a[i]==key){
            cout<<key<<" "<<i;
            break;
        }
    }
    cout<<endl;*/
    /*for(int i=0;i<n/2;i++){
        int temp = a[i];
        a[i] = a[n-1-i];
        a[n-1-i]=temp;
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;*/

    return 0;
}
