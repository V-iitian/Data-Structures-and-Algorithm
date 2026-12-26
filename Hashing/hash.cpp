#include<bits/stdc++.h>
using namespace std;
template <typename T,typename U>
class Node{
    T key;
    U value;
    Node* next;
    public:
    Node(T& key,U& value){
        this->key = key;
        this->value = value;
    }
    ~Node(){
        if(this->next!=NULL){
            delete this->next;
        }
    }
};
template <typename T,typename U>
class HashTable{
    int curr_size;
    int total_size;
    Node**<T,U> table;
    public:
    HashTable(int size=100){
        this->curr_size=0;
        this->total_size=size;
        this->table = new Node*[size];
        for(int i=0;i<total_size;i++){
            table[i] = NULL;
        }
    }
    void insert(T key, U value){ // on average the complexity of this table is O(1)
        int idx = Hashfunction(key);
        Node* temp = new Node(key,value);
        temp->next = table[i];
        table[i] = temp;
        curr_size++;
        int lambda = curr_size/total_size;
        if(lambda>1){
            rehash();
        }
    }
    void rehashing(){
        Node**<T,U> old_table  = this->table;
        this->table =new Node*[total_size*2];
        int oldsz = total_size;
        curr_size = 0;
        total_size*=2;
        for(int i=0;i<total_size;i++){
            table[i]=NULL;
        }
        for(int i=0;i<oldsz;i++){
            Node* head = old_table[i];
            while(head!=NULL){
                int idx = Hashfunction(head->key);
                Node* temp = head->next;
                head->next = table[idx];
                table[idx] = head;
                head = temp;
                curr_size++;
            }
        }
        for(int i=0;i<oldsz;i++){
            old_table[i]=NULL;
        }
        delete[] old_table;
    }
    int HashFunction(T key){
        return 0;
    }
    U search(T key){
        int idx = HashFunction(key);
        Node* head = table[idx];
        while(head!=NULL && head->key != key){
            head = head->next;
        }
        if(head!=NULL) return head->value;
        else return -1;

    }
};
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);

}