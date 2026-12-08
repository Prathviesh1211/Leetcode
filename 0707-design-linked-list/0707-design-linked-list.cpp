class MyLinkedList {
private:
    struct Node{
        int val;
        Node* next;

        Node(int x) {
            val = x;
            next = nullptr;
        }
    };

    Node* head;
    int size;

public:
    MyLinkedList() {
        head=nullptr;
        size=0;
    }

    int get(int ind) {
        if(ind<0 || ind>=size)return -1;
        Node* temp=head;
        for(int i=0;i<ind;i++){
            temp=temp->next;
        }
        return temp->val;
    }

    void addAtHead(int val) {
        Node* newN=new Node(val);
        newN->next=head;
        head=newN;
        size++;
    }

    void addAtTail(int val) {
        Node* newN=new Node(val);
        if(!head){
            head=newN;
        }else{
            Node* temp=head;
            while(temp->next){
                temp=temp->next;
            }
            temp->next=newN;
        }
        size++;
    }

    void addAtIndex(int ind, int val) {
        if(ind<0 || ind>size)return;
        if(ind==0){
            addAtHead(val);
            return;
        }
        Node* prev=head;
        for(int i=0;i<ind-1;i++){
            prev=prev->next;
        }
        Node* newN=new Node(val);
        newN->next=prev->next;
        prev->next=newN;
        size++;
    }

    void deleteAtIndex(int ind) {
        if(ind<0 || ind>=size)return;
        if(ind==0){
            Node* temp=head;
            head=temp->next;
            delete temp;
            size--;
            return;
        }
        Node* prev=head;
        for(int i=0;i<ind-1;i++){
            prev=prev->next;
        }
        Node* temp=prev->next;
        prev->next=temp->next;
        delete temp;
        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */