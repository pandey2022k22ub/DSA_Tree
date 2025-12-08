#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
        
    }
};


Node* buildTree(vector<string> &v) {
    if (v.size() == 0){
        return NULL;
    } 
    if (v[0] == "null"){
        return NULL;
    } 
    Node *root = new Node(stoi(v[0]));
    queue<Node*> q;
    q.push(root);
    int n = v.size();
    int i = 1;
    while(!q.empty() && i < v.size()) {
        Node *curr = q.front();
        q.pop();

        if (v[i] !="null" && i <v.size() ) {
            curr->left = new Node(stoi(v[i]));
            q.push(curr->left);
        }
        i++;

        if (i<v.size() && v[i] !="null") {
            curr->right = new Node(stoi(v[i]));
            q.push(curr->right);
        }
        i++;
    }
    return root;
}


void RightHeight(Node *ptr, int level, int &maxi, vector<int> &ans) {
    if (ptr == NULL) return;
if (level > maxi) {
        ans.push_back(ptr->data);
        maxi = level;
    }
    
    RightHeight(ptr->right, level +1, maxi,ans);
    RightHeight(ptr->left, level+ 1, maxi,ans);
}

vector<int> print(Node *root) {
    vector<int> ans;
    int maxi = 0;
    RightHeight(root,1, maxi,ans);
    return ans;
}




int main() {

    string x;
    getline(cin,x);
    stringstream ss(x);
    vector<string> v;
    string t;
    while (ss>>t) {
        v.push_back(t);
    }
    Node *root = buildTree(v);
    vector<int>res = print(root);
   
    cout <<"The Right View:";
    for (int i:res){
        cout <<i<<" ";
    } 
    

}
