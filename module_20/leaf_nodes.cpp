#include<bits/stdc++.h>
using namespace std;
class Node
{
    public :
    int val;
    Node* left;
    Node* right;
    Node (int val)
    {
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};

Node* tree_input()
{
    int val;
    cin >> val;
    if (val == -1) return NULL;
    Node* root = new Node (val);
    queue <Node*> q;
    q.push(root);
    while (!q.empty())
    {
        Node* p = q.front();
        q.pop();
        int l,r;
        cin >> l >> r;
        Node* myleft, *myright;
        if (l==-1) myleft = NULL;
        else myleft = new Node(l);
        if (r==-1) myright = NULL;
        else myright = new Node(r);
        p->left=myleft;
        p->right=myright;
        if (p->left!=NULL) q.push(p->left);
        if (p->right != NULL) q.push (p->right);
    }
    return root;
}

void get_leaf_nodes (Node* root, vector <int > &v)
{
    if (root ==NULL)
    return;
    if (root->left== NULL && root->right== NULL)
    {
        v.push_back(root->val);
        return;
    }
    get_leaf_nodes(root->left, v);
    get_leaf_nodes(root->right, v);
}
int main ()
{
    Node* root = tree_input();
    vector <int> v;
    get_leaf_nodes (root,v);
    sort(v.begin(), v.end(), greater<int>());
    for (int val : v)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}