//implementation of circular queue
#include<iostream.h>
#include<vector>
using namespace std;

class circularqueue{
    int currsize;
    int cap;
    int f = 0;
    int r = -1;
    int* arr;

    public :
    circularqueue(int size){
        cap = size;
        arr = new int[cap];
        f=0;
        r=-1;
    }

    void push(int data){
        if(currsize==cap){
            cout<<"the circular queue is full";
            return;
        }
        r = (r+1)%cap;
        arr[r] = data;
        currsize++;
    }

    void pop(){
        if(empty()){
            cout<<"circular queue is empty";
        }
        f=(f+1)%cap;
        currsize--;
    }

    int front(){
        if(empty()){
            cout<<"circular queue is empty";
        }
        return arr[f];
    }

    void empty(){
        return currsize==0;
    }
}

int main(){
    return 0;
}
