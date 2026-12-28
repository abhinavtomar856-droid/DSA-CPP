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
    ListNode* deleteHead(ListNode* &head) {
        //your code goes here
        if(head == NULL){
            cout << "Empty Linked List" << endl;
        }
        ListNode* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;

        return head;
    }
};

int main() {
      
    return 0;
}