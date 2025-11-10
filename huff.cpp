#include <iostream>
#include <bits/stdc++.h>

using namespace std;

class Node
{
    public:
    char ch;
    int freq;
    Node* left;
    Node* right;

    Node(char c, int f, Node* left=NULL, Node* right=NULL)
    {
        ch = c;
        freq = f;
        this->left = left;
        this->right = right;
    }
};

void printtree(Node *root, string code= "")
{
    if(!root) return;
    if(root->left==NULL && root->right==NULL)
    {
        cout<<root->ch<<" -> "<<code<<endl;
    }
    printtree(root->left, code+'0');
    printtree(root->right, code+'1');

}

int main()
{
    char ch[] = {'a', 'b', 'c', 'd', 'e', 'f'};
    int freq[] = {5, 9, 12, 13, 16, 45};

    priority_queue<pair<int,Node*>, vector<pair<int,Node*>>, greater<>> pq;
    
    for(int i=0; i<6; i++)
    {
        Node* temp = new Node(ch[i], freq[i]);
        pq.push({freq[i], temp});
    }

    while(pq.size()>1)
    {
        auto l = pq.top(); pq.pop();
        auto r = pq.top(); pq.pop();

        pq.push({l.first+r.first, new Node('$',l.first+r.first,l.second, r.second)});
    }

    printtree(pq.top().second);

}