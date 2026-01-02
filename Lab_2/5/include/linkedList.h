#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <iostream>
#include "Node.h"

using namespace std;

class linkedList
{
public:
    linkedList()
    {
        head = tail = NULL;
    }

    void add(int data)
    {
        Node* node = new Node(data);

        if(head == NULL)    // LL is Empty
        {
            head = tail = node;
        }
        else
        {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
    }

    bool Delete(int data)
    {
        Node* node = getNode(data);
        if(node != NULL)
        {
            if(node == head && node == tail)
            {
                head = tail = NULL;
            }
            else if(node == head)
            {
                head = node->next;
                head->prev = NULL;
            }
            else if(node == tail)
            {
                tail = node->prev;
                tail->next = NULL;
            }
            else
            {
                node->next->prev = node->prev;
                node->prev->next = node->next;
            }
            return true;
        }
        else return false;
    }

    int getElementByIndex(int index)
    {
        Node* current = head;
        int idx = 0;
        while(current != NULL)
        {
            if(index == idx) return current->data;
            current = current->next;
            idx++;
        }
    }

    void Display()
    {
        Node* current = head;
        while(current != NULL)
        {
            cout << current->data << "\t";
            current = current->next;
        }
        cout << endl;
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


protected:

private:
        Node* head;
        Node* tail;

        Node* getNode(int data)
        {
            Node* current = head;
            while(current != NULL)
            {
                if(current->data == data)
                {
                    return current;
                }
                current = current->next;
            }
            return NULL;
        }
    };

#endif // LINKEDLIST_H
