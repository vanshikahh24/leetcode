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
Node* copybetweenpointers(Node* head){
    Node* temp= head;
    while(temp!= NULL)
    {
        Node* copynode = new Node(temp->val);
        copynode ->next=temp->next;
        temp->next=copynode;
        temp = temp->next->next;
    }
    return head;
}
Node* connectrandompointers(Node* head){
    Node* temp = head;
    while(temp!=NULL){
       Node* copynode = temp->next;
       if(temp->random!= NULL)
       {
        copynode->random = temp->random->next;
        temp=temp->next->next;
       }
       else
       {
        temp=temp->next->next;
       }
    }
    return head;
}
Node* connectnextpointers(Node* head){
    Node* dummynode = new Node(-1);
    Node* temp = head;
    Node* res= dummynode;
    while(temp!=NULL)
    {
        res->next= temp->next;
        temp->next=temp->next->next;
        res=res->next;
        temp=temp->next;
    }
    return dummynode->next;
}
    Node* copyRandomList(Node* head) {
        copybetweenpointers(head);
        connectrandompointers(head);
       return connectnextpointers(head);
         
    }
};