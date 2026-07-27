# include <iostream>
using namespace std;

class Node{
    public: int data;
    Node * next;
     
    Node(int value){
        data = value;
        next = nullptr;
    }
};
bool search(Node*head,int key){
    Node * current = head;

    while(current!= nullptr){
        if(current->data == key){
            return true;
        }
                current = current->next;
            }
        return false;
    
}
    int main(){
        Node * head = new Node(10);
        head->next= new Node(20);
        head->next->next = new Node(30);
        int key;
        cin>>key;
        if(search(head,key)){
            cout<<"found\n";
        }else{
            cout<<"not found\n";
        }
        return 0;

    }



