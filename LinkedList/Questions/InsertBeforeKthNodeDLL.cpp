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
    ListNode* insertBeforeKthPosition(ListNode* head, int X, int K) {
        // Your code goes here
        int pos = 1;
        ListNode* temp = head;
    
        while(pos != K){
            temp = temp->next;
            pos++;
        };

        ListNode* node = new ListNode(X);
        //Insert before head case.
        if(K == 1){
            node->next = head;
            node->prev = nullptr;
            head->prev = node;
            head = node;
            return head;
        }
        else{
            node->next = temp;
            node->prev = temp->prev;
            temp->prev->next = node;
            temp->prev = node;
            return head;
        };
    };
};

int main() {
    
    return 0;
}