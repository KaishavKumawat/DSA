#include<iostream>
using namespace std;

class Node{
   public:
     int data ;
     Node* next ;

     Node(int val){
         data = val ;
         next = NULL ;
     }
};

class list{
    Node* head ;
    Node* tail ;

    public :
    list (){
        head = tail = NULL;
    }
    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head  = tail = newNode;
        }
        else {
            newNode->next = head ;
             head = newNode;
        }
    }
    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            return push_front(val);
        }
        else {
            tail->next= newNode;   
        tail = newNode;     }
    }
    void pop_front(){
        if(head == NULL){
            cout<<"List is empty";
            return ;
        }
        else {
            Node* temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }
    void pop_back(){
        if(head == NULL){
            cout<<"List is empty";
             return ;      
              }
       else{
        Node* temp = head;
        while(temp->next != tail){
            temp = temp->next ;
        }
        temp->next = NULL;
        delete tail ;
        tail = temp;
    }
}
    void insertat(int val , int pos){
        if(pos <0 ){
            cout<<"Invalid Position";
            return ;
        }
        if(pos == 0)  return push_front(val);
        Node*temp = head;
        for(int i = 0 ; i < pos -1; i++){
            if(temp == NULL) cout<<"Invalid Position";
            temp = temp->next ;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void printLL(){
        Node* temp = head ;
        while(temp != NULL){
            cout<< temp->data <<"  ->   ";
            temp = temp->next;
        }
        cout<<endl;
    }

    int searchinll(int key){
        Node* temp = head ;
        int idx = 0 ;
        while(temp != NULL){
            if(temp->data == key){
                return idx;
            }
            idx ++ ; 
            temp = temp->next;
        }
        return -1 ;
    }
    void reversell(){
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;
        while(curr != NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }
    void middleofLL(){
        Node* slow = head;
        Node* fast = head ;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        cout<<slow->data;
    }
};
    int main(){
        list l ;
        l.push_back(43);
        l.push_front(22);
        l.push_back(59);
        l.insertat(105,2);
        l.printLL();
         
         l.pop_back();
         l.pop_front();
            l.printLL();

        cout<<l.searchinll(105);
        cout<<endl;
        l.reversell();
        l.printLL();
        l.push_back(126);
        l.push_front(11);
        l.printLL();
        l.middleofLL();

    }