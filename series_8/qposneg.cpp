#include <iostream>
#include <cstdio>
using namespace std;

class queue {
    public:
        queue();
        int size;
        bool empty();
        void enqueue(int x);
        int dequeue();
        int peek();
    private:
        struct node{ //Queue as a connected list
            int info;
            node *next;
        };
        node *front, *rear;
};

queue::queue(){ //Constructs an empty queue
    front=rear=nullptr;
    size=0;
}

bool queue::empty(){ //Checks if the queue is empty
    bool isempty;
    if(front==nullptr && rear==nullptr) isempty=true;
    else isempty=false;
    return isempty;
}

void queue::enqueue(int x){ //Inserts something in the end of a queue
    node *p=new node;
    p->info=x;
    p->next=nullptr;
    if(front==nullptr){
        front=p;
    }
    else{
        rear->next=p;
    }
    rear=p;
    size++;
}

int queue::dequeue(){ //Removes the first thing in line from a queue
    node *p=front;
    int value;
    value=p->info;
    front=front->next;
    if(front==nullptr){
        rear=nullptr;
    }
    delete p;
    size--;
    return value;
}

int queue::peek(){ //Returns the first element of a queue
    return front->info;
}

int main(){
    int num;
    queue positive, negative;
    while(scanf("%d", &num)==1){ //While the input is valid
        if(num>0){
            positive.enqueue(num);
        }
        else{
            negative.enqueue(num);
        }
    }
    if(positive.size!=negative.size){ //Checks whether the amount of positive and negative numbers is the same
        cout<<"no"<<endl;
        return 0;
    }
    while(positive.empty()==false && negative.empty()==false){
        if(positive.dequeue() != abs(negative.dequeue())){
            cout<<"no"<<endl;
            return 0;
        }
    }
    cout<<"yes"<<endl;
    return 0;
}