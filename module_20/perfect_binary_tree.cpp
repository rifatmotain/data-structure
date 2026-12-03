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

int countnodes (Node* root)
{
    if (root ==NULL)
    return 0;
    int l = countnodes (root->left);
    int r = countnodes (root->right);
    return l+r+1;
}

int maxdepth(Node* root)
{
    if (root == NULL) return 0;
    int l = maxdepth(root->left);
    int r = maxdepth(root->right);
    return max(l, r) + 1;
}
int main ()
{
    Node* root = tree_input();
    int totalnodes = countnodes (root);
    int depth = maxdepth(root);
    int expected_nodes = pow(2,depth)-1;
    if (totalnodes==expected_nodes)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}