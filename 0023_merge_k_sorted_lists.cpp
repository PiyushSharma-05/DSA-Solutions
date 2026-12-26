/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
    struct Compare{
        bool operator()(ListNode* a, ListNode* b){
            return a->val > b->val;
        }
    };
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> minHeap;

        for(auto head: lists){
            if(head) minHeap.push(head);
        }

        ListNode dummy(0);
        ListNode* tail = &dummy;

        while(!minHeap.empty()){
            ListNode* node = minHeap.top();
            minHeap.pop();

            tail->next = node;
            tail = tail->next;

            if(node->next){
                minHeap.push(node->next);
            }
        }
        return dummy.next;
    }
};

// Pattern: Min-Heap (K-way Merge)
// Time Complexity: O(N log K) (N = total nodes, K = number of lists)
// Space Complexity: O(K)

// 1. Custom Comparator: By default priority_queue compares pointer addresses as a max-heap.
//    `a->val > b->val` treats larger values as lower priority, making it a min-heap by value.
// 2. Dummy Head + Tail: `ListNode dummy(0)` avoids an `if (!head)` check for the first node;
//    `tail` builds the list and `return dummy.next` skips the placeholder.
// 3. Null Check: `if (head)` skips empty lists so Compare never dereferences `nullptr->val`.