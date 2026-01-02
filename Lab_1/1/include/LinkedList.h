#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include "Node.h"

#include <iostream>
using namespace std;

class LinkedList
{
    public:
        LinkedList(){
            head = tail = NULL;
        }

        void add(int data){
            Node* node = new Node(data);
            if(head == NULL){
                head = tail = node;
            }else{
                node->prev = tail;
                tail->next = node;
                tail = node;
            }
        }

        void Display(){
            Node* current = head;
            while(current != NULL){
                cout << current->data << "\t";
                current = current->next;
            }
            cout << endl;
        }

        int Search(int data){
            Node* current = head;
            if(getNode(data) != NULL) return 1;
            else return 0;
        }

        void Delete(int data){
            Node* node = getNode(data);
            if(node != NULL){
                if(node == head && node == tail){
                    head = tail = NULL;
                }else if(node == head){
                    head = head->next;
                    head->prev = NULL;
                }else if(node == tail){
                    tail = tail->prev;
                    tail->next = NULL;
                }else{
                    node->next->prev = node->prev;
                    node->prev->next = node->next;
                }
            }
            delete node;
        }

//  New Methods

    void insertAfter(int data, int afterData){
        Node* node = getNode(data);
        Node* newNode = new Node(afterData);

        if(node == tail){
            newNode->next = NULL;
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }else{
        newNode->prev = node;
        newNode->next = node->next;

        node->next->prev = newNode;
        node->next = newNode;
        }
    }

      void insertBefore(int data, int beforeData){
        Node* node = getNode(data);
        Node* newNode = new Node(beforeData);

        if(node == head){
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }else{
            newNode->next = node;
            newNode->prev = node->prev;
            node->prev->next = newNode;
            node->prev = newNode;
        }
    }

    int Count(){
        Node* current = head;
        int counter = 0;
        while(current != NULL){
            counter++;
            current = current->next;
        }
        return counter;
    }

    void getDataByIndex(int index){
        Node* current = head;
        int idx = 0;
        while(current != NULL){
            if(idx == index){
                cout << "Data = " << current->data << endl;
                break;
            }
            current = current->next;
            idx++;
        }
    }

    void Reverse(){
       Node* temp = NULL;
       Node* current = head;
        while(current != NULL){
            temp = current->prev;
            current->prev = current->next;
            current->next = temp;
            current = current->prev;
        }
//      Update tail and head
        temp = head;
        head = tail;
        tail = temp;
    }

    LinkedList* reverseAndAdd(){
        Node* current = tail;
        LinkedList* LL = new LinkedList();
        while(current != NULL){
            LL->add(current->data);
            current = current->prev;
        }
        return LL;
    }

//  Task 2

    void removeKthNode(int k){
        Node* current = head;
        Node* nextNode;
        while(current != NULL){
            nextNode = current->next;
            if( ((current->data) % k) == 0) Delete(current->data);
            current = nextNode;
        }
    }

//  Task 3

LinkedList* intersectionOfLL(LinkedList* LL){
    LinkedList* Result = new LinkedList();
    Node* current = head;
    while(current != NULL){
            if(LL->Search(current->data)) Result->add(current->data);
            current = current->next;
    }
    return Result;
}


    protected:

    private:
        Node* head;
        Node* tail;

        Node* getNode(int data){
            Node* current = head;
            while(current != NULL){
                if(data == current->data){
                    return current;
                }
                current = current->next;
            }
            return NULL;
        }

};


#endif // LINKEDLIST_H
