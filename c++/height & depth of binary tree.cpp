/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *left,*right;
};
Node *newnode(int item)
{
    Node *temp = new Node;
    temp->data = item;
    temp->left = temp->right = NULL;
    return temp;
    
}
int finddepth(Node* root,int x){
    if(root==NULL){
        return -1;
    }
    int dist = -1;
    if((root->data == x)
    ||(dist=finddepth(root->left,x))>=0
    ||(dist = finddepth(root->right,x))>=0){
        return dist+1;
        
    }
    return dist;
    
}
int findheightunit(Node* root,int x,int& height){
    if(root==NULL){
        return -1;
    }
    int leftheight = findheightunit(root->left,x,height);
    int rightheight = findheightunit(root->right,x,height);
    int ans = max(leftheight,rightheight)+1;
    if(root->data==x){
        height = ans;
        
    }
    return ans;
}
int findheight(Node* root,int x){
    int h = -1;
    int maxHeight = findheightunit(root, x, h);
    return h;
}
int main()
{
    Node *root = newnode(5);
    root->left = newnode(10);
    root->right = newnode(15);
    root->left->left = newnode(20);
    root->left->right = newnode(25);
    root->left->right->right = newnode(45);
    root->right->left = newnode(30);
    root->right->right = newnode(35);
    int k = 25;
    cout<<"Depth: "<<finddepth(root,k)<<endl;
    cout<<"Height: "<<findheight(root,k)<<endl;
    
    

    return 0;
}
