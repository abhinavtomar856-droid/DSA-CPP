#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class List{
    Node* head;
    Node* tail;
public:
    List(){
        head = tail = NULL;
    }

    //Time Complexity = O(1);
    void push_front(int val){
        Node* newNode = new Node(val);//Dynamic object
        //Linked list empty
        if(head == NULL){
            head = tail = newNode;
            return;
        }
        else{
            newNode->next = head;
            head = newNode;
        }
    }

    //Time Complexity = O(1);
    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    //Time Complexity = O(1);
    void pop_front(){
        if(head == NULL){
            cout << "Linked List is empty" << endl;
            return;
        }
        //Create a temporary node
        Node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    //When we have tail pointer.
    //Time Complexity = O(N);
    void pop_back(){
        Node* temp = head;
        if(head == NULL){
            cout << "Linked List is empty" << endl;
            return;
        }
        while(temp->next != tail){
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail = temp;
    }
    
    //When we dont have tail pointer.
    void pop_back(){
        if(head == NULL){
            cout << "Empty Linked List" << endl;
            return;
        }
        //Linked List has only one node.
        if(head->next == NULL){
            delete head;
            head->next = NULL;
            return;
        }
        Node* temp = head;
        while(temp->next->next != NULL){
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }

    //Time Complexity = best case = O(1) avg and worst case = O(n);
    void insert(int val,int pos){
        if(pos<0){
            cout << "Invalid Index" << endl;
            return;
        }
        if(pos==0){
            push_front(val);
            return;
        }
        //Insert in the middle of the linked list
        Node* temp = head;
        for(int i=0;i<pos-1;i++){
            if(temp == NULL){
                cout << "Invalid Position" << endl;
                return;
            }
            temp = temp->next;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    //Time Complexity = best case = O(1) avg and worst case = O(n);
    int search(int val){
        if(head == NULL){
            cout << "Empty Linked List" << endl;
        }
        Node* temp = head;
        int index = 0;
        while(temp != tail){
            if(temp->data == val){
                cout << "Value Present in the linked list" << endl;
                return index;;
            }
            temp = temp->next;
            index++;
        }
        cout << "Value not present in the linked list" << endl;
        return -1;
    }

    //Time complexity = O(n);
    void printLL(){
        Node* temp = head;
        while(temp != NULL){
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL"<< endl;
    }
};

int main() {
    List LL;
    LL.push_back(1);
    LL.push_back(2);
    LL.push_back(3);
    LL.push_back(4);
    LL.printLL();
    LL.pop_back();
    LL.printLL();
    return 0;
}