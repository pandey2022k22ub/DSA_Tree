#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node *left;
    Node *right;
    Node(int val) {
        right = NULL;
        left = NULL;
        data = val;
    }
};


Node* buildTree(vector<string> &v) {
    int n = v.size();
    if(n == 0){
        return NULL;
    }
    
    if(v[0] == "null"){
        return NULL;
    } 
    Node *root = new Node(stoi(v[0]));
    queue<Node*> q;
    q.push(root);

    
    int i = 1;
    
while(!q.empty() && i < n) {
    Node *curr = q.front();
        q.pop();

        if(i<n && v[i] !="null") {
            curr->left = new Node(stoi(v[i]));
            q.push(curr->left);
        }
        i++;
        if(i <n && v[i] != "null") {
            curr->right = new Node(stoi(v[i]));
            q.push(curr->right);
        }
        i++; 
    }
    return root;
}


void leftHeight(Node *ptr,int level,int &maxi,vector<int> &ans) {
    if (ptr == NULL){
        return;
    } 
    if (level>maxi) {
        ans.push_back(ptr->data);
        maxi = level;
    }
    leftHeight(ptr->left, level +1,maxi,ans);
    leftHeight(ptr->right, level+1,maxi,ans);
}

vector<int>print(Node *root) {
    vector<int> ans;
    int maxi = 0;
    leftHeight(root,1,maxi, ans);
    return ans;
}




int main() {
    string x;
    getline(cin,x);
    stringstream ss(x);
    vector<string> v;
    string t;

    while(ss>> t) {
        v.push_back(t);
    }

    Node *root = buildTree(v);
vector<int>res = print(root);
   
    
    for(int x:res){
        cout<<x<<" ";
    } 
    cout <<"TheLeft View:!";


}
