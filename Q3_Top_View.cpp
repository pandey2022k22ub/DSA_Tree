#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;

    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

vector<int>topView(Node *root){
    vector<int>res;
    if(root == NULL){
        return res;
    }
    map<int,int>mp;
    queue<pair<Node*,int>>q;
    q.push(make_pair(root,0));

    while(!q.empty()){
        pair<Node*,int>temp = q.front();
        q.pop();
        Node *node = temp.first;
        int x = temp.second;
        if(mp.find(x) == mp.end()){
            mp[x] = node->data;
        }
        if(node->left){
            q.push(make_pair(node->left,x-1));
        }
        if(node->right){
            q.push(make_pair(node->right,x+1));
        }
    }
    for(auto a:mp){
        res.push_back(a.second);
    }
    return res;

}





Node *buildTree(vector<string> &v){
    if(v.size() == 0){
        return NULL;
    }
    if(v[0] == "null"){
        return NULL;
    }

    Node *root= new Node(stoi(v[0]));
    queue<Node*> q;
    q.push(root);

    int n = v.size();
    int i=1;
    while(!q.empty() && i<n){
        Node *curr = q.front();
        q.pop();

        if(v[i] != "null" && i<n){
            curr->left = new Node(stoi(v[i]));
            q.push(curr->left);
        }
        i++;

        if(i < n && v[i] != "null"){
            curr->right = new Node(stoi(v[i]));
            q.push(curr->right);
        }
        i++;
    }
    return root;
}


int main(){
    string s;
    getline(cin, s);
    stringstream ss(s);
    vector<string> v;
    string t;
    while(ss >> t){
        v.push_back(t);
    }
    Node *root = buildTree(v);
    vector<int>res = topView(root);

    for(int x:res){
        cout<<x<<" ";
        
    }
}