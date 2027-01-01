#include<iostream.h>
struct node {
   int data;
   struct node* lchild;
   struct node* rchild;
};

int count(node* root){
   if(root == NULL) {
      return 0;
   }
   lcount = count(root->lchild);
   rcount = count(root->rchild);
   return lcount+rcount+1;
}
