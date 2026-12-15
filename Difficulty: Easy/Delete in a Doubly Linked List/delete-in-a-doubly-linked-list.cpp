/* Structure of Doubly Linked List Node
class Node {
	public:
	int data;
	Node *next;
	Node *prev;
	
	Node(int val) {
		data = val;
		this->next = this->prev = nullptr;
	}
};*/

class Solution {
  public:
    Node* delPos(Node* head, int k) {
        // code here
        if(head == NULL){
            return NULL;
        }
        Node* temp = head;
        
        for(int i=1;i<k;i++){
            temp = temp->next;
        }
        if(temp->prev == NULL){
            head = temp->next;
            
            if(head != NULL){
                head->prev = NULL;
            }
            delete temp;
            return head;
        }
        if(temp->prev != NULL){
            temp->prev->next = temp->next;
        }
        if(temp->next != NULL){
            temp->next->prev = temp->prev;
        }
        delete temp;
        return head;
    }
};