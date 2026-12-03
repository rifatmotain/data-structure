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

void print_level(Node* root, int x)
{
    if (root== NULL)
    {
        cout <<"Invalid" <<endl;
        return;
    }
    queue<pair<Node*, int>> q;
    q.push({root, 0});
    bool found = false;
    while (!q.empty())
    {
        pair<Node*, int> p = q.front();
        q.pop();
        Node* node = p.first;
        int level = p.second;
        if (level == x)
        {
            cout << node->val << " ";
            found = true;
        }
        if (node->left!= NULL) q.push({node->left,level +1});
        if (node->right!=NULL) q.push({node->right,level+ 1});
    }
    if (!found)
    {
        cout << "Invalid";
    }
}
int main ()
{
    Node* root = tree_input();
    int x;
    cin >> x;
    print_level (root,x);
    return 0;
}