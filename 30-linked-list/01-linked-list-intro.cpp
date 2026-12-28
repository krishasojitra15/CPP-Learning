#include <iostream>
using namespace std;

class Node{
    public :
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class List {
    Node* head;
    Node* tail;

public:
    List() {
        head = tail = NULL;
    }

    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }else{
            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int val){
        Node* newNode = new Node(val);

        if(head==NULL){
            head = tail = newNode;
        }else{
            tail->next=newNode;
            tail=newNode;
        }
    }

    void pop_front(){
    if(head == NULL){
        cout << "LL is empty\n";
        return;
    }

    Node* temp = head;
    head = head->next;

    if(head == NULL){
        tail = NULL;
    }

    temp->next = NULL;
    delete temp;

    cout << "Pop front completed" << endl;
}

    void pop_back(){
        if(head == NULL){
            cout<<"LL is empty\n";
            return;
        }

        Node* temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }

        temp->next =NULL;
        delete tail;
        tail = temp;
    }

    void insert(int val, int pos){
        if(pos < 0){
            return;
        }
        if(pos==0){
            push_front(val);
            return;
        }

        Node* temp = head;
        for(int i=0; i<pos-1; i++){
            if(temp == NULL){
                cout<< "invalid pos\n";
            }
              temp = temp->next;
        }

        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void printll(){
        Node* temp = head;

        while(temp != NULL){
            cout<< temp->data << "->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }

    int search(int key){
        Node* temp = head;
        int idx = 0;

        while(temp != NULL){
            if(temp->data == key){
                return idx;
            }

            temp = temp->next;
            idx++;
        }

        return -1;
    }
};

int main(){
    cout << "Program Started!" << endl;
    List ll;

    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_back(4);
    ll.insert(5,1);
    ll.pop_front();
    ll.printll();
    ll.pop_back();
    ll.printll();
    cout<< ll.search(2) << endl;

    return 0;
}