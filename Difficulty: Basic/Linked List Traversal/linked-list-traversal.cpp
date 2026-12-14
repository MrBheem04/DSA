/* Structure for Link list node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> printList(Node *head) {
        // code here
        vector<int>res;
        Node* temp = head;
        while(temp != NULL){
            res.push_back(temp->data);
            temp = temp->next;
        }
        return res;
    }
};