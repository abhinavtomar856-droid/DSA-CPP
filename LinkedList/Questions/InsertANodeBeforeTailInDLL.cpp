#include <bits/stdc++.h>
using namespace std;

/**
class ListNode
{
 * Definition for doubly-linked list.
 *  public:
 *      int data;
 *      ListNode *prev;
 *      ListNode *next;
 *      ListNode() : data(0), prev(nullptr), next(nullptr) {}
 *      ListNode(int x) : data(x), prev(nullptr), next(nullptr) {}
 *      ListNode(int x, ListNode *prev, ListNode *next) : data(x), prev(prev), next(next) {}
};
*/

class Solution {
public:
    ListNode* insertBeforeTail(ListNode* head, int X) {
        // Your code goes here
        if(head == nullptr){
            return head;
        }

        ListNode* tail = head;
        while(tail->next != nullptr){
            tail = tail->next;
        }

        ListNode* node = new ListNode(X);
        node->prev = tail->prev;
        node->next = tail;

        if(tail->prev != nullptr){
            tail->prev->next = node;
        }
        else{
            head = node;
        }

        tail->prev = node;
        return head;
    };
};

int main() {
    
    return 0;
}