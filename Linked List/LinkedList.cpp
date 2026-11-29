#include<iostream>
using namespace std;
class Node{
    public:
        int val;
        Node* next;
        Node(int val){
            this->val=val;
            this->next = nullptr;
        }
        Node(int val,Node* node){
            this->val=val;
            this->next = node;
        }
        ~Node(){
            cout<<"Destructor of the Node with val"<<val<<endl;
            if(next!=NULL){
                delete next;
                next=NULL;
            }
            cout<<"deleted the Node with val"<<val<<endl;
        }
};

class LL{
    Node* head;
    Node* tail;
    public:
    int size;
        LL(){
            head = tail = NULL;
            size=0;
        }
        void insert(int val, int pos){
            if(pos<0 || pos>=size){
                cout<<"Invalid Index error!!!"<<endl;
                return;
            }
            else if(pos==0){
                push_front(val);
            }
            else{
                Node* temp = head;
                while(pos>1){
                    temp=temp->next;
                    pos--;
                }
                Node* insert = new Node(val);
                insert->next = temp->next;
                temp->next = insert;
            }
            size++;
            return;
        }
        void push_front(int a){
            if(head==NULL){
                head = new Node(a);
                tail = head;
            }
            else{
                Node* temp = new Node(a);
                temp->next = head;
                head = temp;
            }
            size++;
            return;
        }
        void push_back(int val){
            if(tail==NULL){
                head = tail = new Node(val);
            }
            else{
                Node* temp = new Node(val);
                tail->next = temp;
                tail=temp;
            }
            size++;
            return;
        }
        void print(){
            Node* temp = head;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp=temp->next;
            }
            cout<<endl;
            return;
        }
        void value_at_head(){
            cout<<head->val<<endl;
        }
        void value_at_tail(){
            cout<<tail->val<<endl;
        }
        //pop front and pop back is really easy so didn't wrote!!
        // deletion of the linked list
        ~LL(){
            cout<<"Linked List Destructor"<<endl;
            if(head!=NULL){
                delete head;
                head = NULL;
            }
        }
};
int main(){
    LL first;
    first.push_front(2);
    first.push_front(4);
    first.push_back(89);
    first.push_back(24);
    cout<<first.size<<endl;
    first.insert(53,2);
    first.print();
    first.value_at_head();
    first.value_at_tail();
    return 0;
}