#include <iostream>
#include <cstdio>
using namespace std;

struct node{
    int info;
    node *left, *right;
};

class bstree {
    public: 
        bstree(); 
        int height();
        void insert(int x);
        int search(node *root, int x, int c);
        int min();
        int max();
        void inorder();
        void preorder();
        void postorder();
        node *root;
};

bstree::bstree(){
    root=nullptr;
}

int hheight(node *t){
    if(t==nullptr) return 0;
    return 1+std::max(hheight(t->left),hheight(t->right));
}

int bstree::height(){
    int h;
    h=hheight(root);
    return h;
}

node *hinsert(node *t, int x){
    if(t==nullptr){
        node *n=new node;
        n->info=x;
        n->left=n->right=nullptr;
        return n;
    }
    if(x<t->info){
        t->left=hinsert(t->left,x);
    }
    if(x>t->info){
        t->right=hinsert(t->right,x);
    }
    return t;
}

void bstree::insert(int x){
    root=hinsert(root,x);
}

int bstree::search(node* root, int x, int c){  
      if(root==NULL)  
      return 0;  
      if(x==root->info)  
      return c;   
      else if (x<root->info)  
      {  
      return search(root->left, x, ++c);  
      }  
      else if(x>root->info)  
      {  
      return search(root->right, x, ++c);  
      }  
}  

int bstree::min(){
    node *t;
    t=root;
    int minimum;
    while(t->left!=nullptr){
        t=t->left;
    }
    minimum=t->info;
    return minimum;
}

int bstree::max(){
    node *t;
    t=root;
    int maximum;
    while(t->right!=nullptr){
        t=t->right;
    }
    maximum=t->info;
    return maximum;
}

void hinorder(node *t){
    if(t!=nullptr){
        hinorder(t->left);
        cout<<t->info<<" ";
        hinorder(t->right);
    }
}

void hpreorder(node *t){
    if(t!=nullptr){
        cout<<t->info<<" ";
        hpreorder(t->left);
        hpreorder(t->right);
    }
}

void hpostorder(node *t){
    if(t!=nullptr){
        hpostorder(t->left);
        hpostorder(t->right);
        cout<<t->info<<" ";
    }
}

void bstree::inorder(){
    hinorder(root);
}

void bstree::preorder(){
    hpreorder(root);
}

void bstree::postorder(){
    hpostorder(root);
}

int main(){
    bstree tree;
    int N,num;
    int M,nums;
    int searches[M];
    cin>>N;
    for(int i=0; i<N; i++){
        cin>>num;
        tree.insert(num);
    }
    cin>>M;
    for(int i=0; i<M; i++){
        cin>>nums;
        searches[i]=tree.search(tree.root, nums, 1);
    }
    cout<<tree.height()<<endl;
    cout<<tree.min()<<" "<<tree.max()<<endl;
    for(int i=0; i<M; i++){
        if(i!=M-1){
            cout<<searches[i]<<" ";
        }
        else{
            cout<<searches[i];
        }
    }
    cout<<endl;
    tree.inorder();
    cout<<"end"<<endl;
    tree.preorder();
    cout<<"end"<<endl;
    tree.postorder();
    cout<<"end"<<endl;
    return 0;
}