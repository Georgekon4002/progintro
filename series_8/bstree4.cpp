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
        int search(int x);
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
    return hheight(root);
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

int hsearch(node *t, int x, int c){  
      if(t==nullptr) return -1*c;  
      if(x==t->info) return 1;   
      if (x<t->info){
        c++;  
        return 1+hsearch(t->left, x, c);  
      }  
      if(x>t->info){
        c++;
        return 1+hsearch(t->right, x, c);  
      }  
}

int bstree::search(int x){
    return hsearch(root, x, 0);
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
    cin>>N;
    for(int i=0; i<N; i++){
        cin>>num;
        tree.insert(num);
    }
    cout<<tree.height()<<endl;
    cout<<tree.min()<<" "<<tree.max()<<endl;
    cin>>M;
    for(int i=0; i<M; i++){
        if(i>0) cout<<" ";
        cin>>nums;
        cout<<tree.search(nums);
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