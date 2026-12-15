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
    Node* deleteK(Node* head, int K) {
        // code here
        if(head == NULL)return NULL;
        if(K == 1)return NULL;
        Node* curr = head;
        Node* prev = NULL;
        int count = 1;
        
        while(curr != NULL){
            if(count % K == 0){
                prev->next = curr->next;
                Node* temp = curr;
                curr = curr->next;
                delete temp;
            }
            else{
                prev = curr;
                curr = curr->next;
            }
            count++;
        }
        return head;
    }
};