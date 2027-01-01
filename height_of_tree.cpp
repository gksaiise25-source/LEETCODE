#include<iostream.h>
struct node {
   int data;
   struct node* lchild;
   struct node* rchild;
};

int height(node* root){
  if(root == NULL){
     return 0;
  }
  lheight = height(root->lchild);
  rheight = height(root->rchild);
  return max(lheight,rheight)+1;
}

