#include <bits/stdc++.h>
using namespace std;

/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
        ListNode* insertBeforeX(ListNode* &head, int X, int val) {
            //your code goes here
        
            //Linked List Empty.
           if(head == nullptr){
                return nullptr;
           };

           //Insert a first position.
           if(head->data == X){
                ListNode* node = new ListNode(val);
                node->next = head;
                head = node;
                return head;
           };

           ListNode* temp = head;
           while(temp->next != nullptr){
                if(temp->next->data == X){
                    ListNode* node = new ListNode(val);
                    node->next = temp->next;
                    temp->next = node;
                    return head;
                };
                temp = temp->next;
           };
           return head;
        };
};

int main() {
    
    return 0;
}