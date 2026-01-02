#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <iostream>
#include "Node.h"

using namespace std;

class linkedList
{
public:
    LinkedList()
    {
        head = tail = NULL;
    }

    void add(int data)
    {
        Node* node = new Node(data);
        // insert at beginning
        if (head == NULL || head->data >= data)
        {
            node->next = head;
            head = node;
            return;
        }

        // Insert in middle or end
        Node* current = head;
        while (current->next != NULL && current->next->data < data)
            current = current->next;

        node->next = current->next;
        current->next = node;

        node->prev = current;
        current->next->prev = node;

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

    int Search(int data)
    {
        Node* current = head;
        if(getNode(data) != NULL) return 1;
        else return 0;
    }

    void Delete(int data)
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
                head = head->next;
                head->prev = NULL;
            }
            else if(node == tail)
            {
                tail = tail->prev;
                tail->next = NULL;
            }
            else
            {
                node->next->prev = node->prev;
                node->prev->next = node->next;
            }
        }
        delete node;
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
            if(data == current->data)
            {
                return current;
            }
            current = current->next;
        }
        return NULL;
    }
};

#endif // LINKEDLIST_H
