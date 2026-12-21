#include<iostream.h>
#include<vector>
using namespace std;

class node{
     int data;
     node* next;

     node(int val){
        data = val;
        next = NULL;
     }


}:

class queue{
    node* head;
    node* tail;
public: 
    queue(){
        head = tail =NULL;
    }

    void push(int data){
        node* newnode = new node(data);
        if(isempty()){
            head = newnode;
        }else{
            tail->next = newnode;
            tail = newnode;
        }
     }

     void pop(){
        if(isempty()){
            cout<<"queue is empty";
            return ;
        }
        node* temp = head;
        head = head->next;
        delete temp;
     }

     int front(){
        if(isempty()){
            cout<<"queue is empty";
            return -1;
        }
        return head->data;
     }

     bool isempty(){
        return head==NULL;
     }
}
int main(){
     return 0;
}
