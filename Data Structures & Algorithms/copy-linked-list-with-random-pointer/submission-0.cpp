/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* head1 = new Node(-101);
        Node* point = head1;
        unordered_map<Node*, Node*> mp;
        while(head) {
            if(mp.count(head) == 0) {
                mp[head] = new Node(head->val);
            }
                Node* newNode = mp[head];
                if(head->next) {
                    if(mp.count(head->next) == 0) {
                        mp[head->next] = new Node(head->next->val);
                    }
                    newNode->next = mp[head->next];
                }
                if(head->random) {
                    if(mp.count(head->random) == 0) {
                        mp[head->random] = new Node(head->random->val);
                    }
                    newNode->random = mp[head->random];
                }
                point->next = newNode;
                point = point->next;
                head = head->next;
        }
        return head1->next;
    }
};
