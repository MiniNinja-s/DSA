#include <iostream>
using namespace std;

struct node{
    public:
        int data;
        node *next;
};

class list{
    private:
        node* Head;
    public:
        list(){
            Head = nullptr;
        }
        bool is_empty(){
            if(Head != nullptr){
                return false;
            }
            return true;
        }
        void insert_first(int value){
            node* new_node = new node;
            new_node->data = value;
                if(Head == nullptr){
                new_node->next = nullptr;
                Head = new_node;
                }else{
                    node *ptr = Head;
                    Head = new_node;
                    new_node->next = ptr;
                }
        }

        void insert_Before_index(int index, int value){
            if(!is_empty()){
                node* new_node = new node;
                new_node->data = value;

                node *ptr = Head;
                while(ptr->next != nullptr && ptr->next->data != index){
                    ptr = ptr->next;
                }
                new_node->next = ptr->next;
                ptr->next = new_node;
            }
        }

        void insert_last(int value){
            node* new_node = new node;
            new_node->data = value;
            new_node->next = nullptr;
            node*ptr = Head;
            while(ptr->next != nullptr){
                ptr = ptr->next;
            }
            ptr->next = new_node;
        }
        void display(){
            node*ptr = Head;
            while(ptr != nullptr){
                cout << ptr->data;
                ptr = ptr->next;
            }
        }
};

int main(){
    list l;
    l.insert_first(50);
    l.insert_first(20);
    l.insert_last(50);
    l.insert_Before_index(50,25);
    l.display();
}