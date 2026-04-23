#include <iostream>
#include <cstdio>
using namespace std;

class list {
    public:
        list();
        bool empty();
        int size();
        void add(int k, int x);
        int get(int k);
        void remove(int k);
        int searchMF(int x);
    private:
        struct node{
            int info;
            node *next;
        };
        node *head;
};

list::list(){
    head=nullptr;
}

bool list::empty(){
    bool isempty;
    if(head==nullptr) isempty=true;
    else isempty=false;
    return isempty;
}

int list::size(){
    int s=0;
    node *p;
    p=head;
    if(p==nullptr) return s;
    else{
        while(p!=nullptr){
            s++;
            p=p->next;
        }
    }
    return s;
}

void list::add(int k, int x){
    node *n=new node;
    node *p;
    p=head;
    n->info=x;
    if(k==1){
        if(head==nullptr){
            head=n;
            n->next=nullptr;
        }
        else{
            n->next=head;
            head=n;
        }
    }
    else{
        for(int i=0; i<k-2; i++){
            p=p->next;
        }
        if(p->next==nullptr){
            p->next=n;
            n->next=nullptr;
        }
        else{
            n->next=p->next;
            p->next=n;
        }
    }
}

int list::get(int k){
    node *p;
    int value;
    p=head;
    if(k==1){
        value=p->info;
        return value;
    }
    else{
        for(int i=0; i<k-1; i++){
            p=p->next;
        }
        value=p->info;
        return value;
    }
}

void list::remove(int k){
    node *p, *del;
    del=head;
    if(k==1){
        head=del->next;
        delete del;
    }
    else{
        p=head;
        for(int i=0; i<k-2; i++){
            p=p->next;
        }
        for(int i=0; i<k-1; i++){
            del=del->next;
        }
        if(del->next==nullptr){
            p->next=nullptr;
            delete del;
        }
        else{
            p->next=del->next;
            delete del;
        }
    }
}

int list::searchMF(int x){
    node *p,*MF;
    p=head;
    MF=head;
    if(MF->info==x){
        return 1;
    }
    else{
        MF=MF->next;
        if(MF->info==x){
            p->next=MF->next;
            MF->next=head;
            head=MF;
            return 2;
        }
        if(MF->next==nullptr){
            return 0;
        }
        int k=2;
        while(MF->next!=nullptr){
            p=p->next;
            MF=MF->next;
            k++;
            if(MF->info==x){
                p->next=MF->next;
                MF->next=head;
                head=MF;
                return k;
            }
        }
    }
    return 0;
}

int main(){
    list seq;
    int N;
    int K,X;
    int M;
    int c=0;
    cin>>N;
    for(int i=0; i<N; i++){
        cin>>K>>X;
        seq.add(K,X);
    }
    cin>>M;
    for(int i=0; i<M; i++){
        cin>>X;
        c+=seq.searchMF(X);
    }
    cout<<c<<endl;
    return 0;
}