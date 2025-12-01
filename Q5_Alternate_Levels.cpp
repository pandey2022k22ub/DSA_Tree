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

void print(Node *root) {

    if (root == NULL) return;

    queue<Node*> q;
    q.push(root);

    int level = 1;   // 1 = root level

    while (!q.empty()) {

        int sz = q.size();
        vector<int> temp;    // store all nodes of current level

        while (sz--) {
            Node *t = q.front();
            q.pop();

            temp.push_back(t->data);

            if (t->left) q.push(t->left);
            if (t->right) q.push(t->right);
        }

        // print only odd-numbered levels
        if (level % 2 == 1) {
            for (int x : temp) {
                cout << x << " ";
            }
        }

        level++;
    }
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

        if(i <n && v[i] != "null"){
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
    print(root);

}