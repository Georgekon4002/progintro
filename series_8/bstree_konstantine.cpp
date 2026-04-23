#include <iostream>
#include <cstdio>
#include <math.h>
using namespace std;

struct node {
  int info;
  node *left, *right;
};

typedef node* tree;

int heightf (tree t) {
  if (t == nullptr) 
    return 0;
  return 1 + max(heightf(t->left),heightf(t->right));
  }

node *insertf(node *t, int key) {
  if (t == nullptr) {
    node *p = new node;
    p->info = key;
    p->left = p->right = nullptr; 
    p->left = p->right = nullptr;
    return p;
}
if (t->info > key)
  t->left = insertf(t->left, key);
else if (t->info < key)
  t->right = insertf(t->right, key);
return t;
}

int searchf (node *t, int x, int c) {
  if (t == nullptr)
    return -1 * c;
  if (x == t -> info)
    return 1;
  if (x < t -> info) {
    c++;
    return 1 + searchf (t -> left, x, c);
  }
  if (x > t -> info) {
    c++;
    return 1 + searchf (t -> right, x, c);
  }
}

void inorderf (node *t) {
  if (t != nullptr) {
    inorderf (t -> left);
    cout << t -> info << " ";
    inorderf (t -> right);
  }
}

void preorderf (node *t){
  if (t != nullptr){ 
    cout << t -> info << " ";
    preorderf (t -> left);
    preorderf (t -> right);
  }
}

void postorderf (node *t) {
  if (t != nullptr) {
    postorderf (t -> left);
    postorderf (t -> right);
    cout << t -> info << " ";
  }
}

class bstree {
  public:
    bstree ();
    int height ();
    void insert (int x);
    int search (int x);
    int min ();
    int max ();
    void inorder ();
    void preorder ();
    void postorder ();
    node *root;
};

bstree :: bstree (){
  root = nullptr;
}

int bstree :: height () {
  return heightf (root);
}

void bstree :: insert (int x) {
  root = insertf(root, x);
}

int bstree :: search (int x){
  return searchf (root, x, 0);
}

int bstree :: min () {
  node *p = root;
  while (p -> left != nullptr){
    p = p -> left;
  }
  return p -> info;
}

int bstree :: max () {
  node *p = root;
  while (p -> right != nullptr) {
    p = p -> right;
  }
  return p -> info;
}

void bstree :: inorder () {
  inorderf (root);
}

void bstree :: preorder () {
  preorderf (root);
}

void bstree :: postorder () {
  postorderf (root);
}

int main () {
  bstree tree;
  int N, nums, M;
  cin >> N;
  for (int i = 0; i < N; i++) {
    cin >> nums;
    tree.insert (nums);
  }
  cout << tree.height () << endl;
  cout << tree.min() << " " << tree.max () << endl;
  cin >> M;
  for (int j = 0; j < M; j++){
    if (j > 0) 
      cout << " ";
    cin >> nums;
    cout << tree.search (nums);
  }
  cout << endl;
  tree.inorder();
  cout << "end" << endl;
  tree.preorder();
  cout << "end" << endl;
  tree.postorder();
  cout << "end" << endl;
}