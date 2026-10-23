#include <bits/stdc++.h>
using namespace std;

class node{
    public: 
    int data;
    node *left,*right;
    node(int value){
        data=value;
        left=right=NULL;
    }
};

int main() {
    int x,first,second;
    cin>>x;
	queue<node *>q;
	node *root=new node(x);
    q.push(root);
    while(!q.empty()){
        node *temp=q.front();
        q.pop();
        cin>>first;  //left side
        if(first!=-1) {
            temp->left=new node(first);
            q.push(temp->left);
        }
        cin>>second; //right side
        if(second!=-1) {
            temp->right=new node(second);
            q.push(temp->right);
        }
    }
}
