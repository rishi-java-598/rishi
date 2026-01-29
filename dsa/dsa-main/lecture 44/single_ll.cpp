#include <bits/stdc++.h>
using namespace std;

// creatingh a node
class node
{

public:
    int data;
    node *next = NULL;

    node(int data)
    {
        this->data = data;
    }
};

// insert at head
void insertAtHead(node *&head, int d)
{

    node *temp = new node(d);

    temp->next = head;
    head = temp;
}

void insertAtTail(node *&tail, int d)
{

    node *temp = new node(d);
    tail->next = temp;
    tail = temp;
}

void insertAtPosition(node *&head, node *&tail, int position, int d)
{
    int cnt = 1;
    node *temp = head;
    if (position == 1)
    {
        insertAtHead(head, d);
        return;
    }
   
    while (cnt < position - 1)
    {

        temp = temp->next;
        cnt++;
    }
    if (temp->next == NULL)
    {
        insertAtTail(tail, d);
        return;
    }

    node *nts = new node(d);
    nts->next = temp->next;
    temp->next = nts;
}

// priting
void print(node *&head)
{
    node *temp = head;

    while (temp != NULL)
    {

        cout << temp->data << "  ";
        temp = temp->next;
    }
}

void deleteAtPosition(node *&head, node *&tail, int position)
{
    if (position == 1)
    {
        node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    else
    {
        node *curr = head;
        node *prev = NULL;
        int ct = 1;
        while (ct < position)
        {
            prev = curr;
            curr = curr->next;
            ct++;
        }
        if (curr->next == NULL)
        {
            prev->next = curr->next;
            curr->next = NULL;
            delete curr;
            tail = prev;
        }
        else
        {
            prev->next = curr->next;
            curr->next = NULL;     
            delete curr;           
        }
    }
}

void deleteByValue(node *&head, node *&tail, int value)
{

    node *temp = head;
    node *prev = NULL;
    while (temp->data != value)
    {
        if (temp->data != value && temp->next == NULL)
        {
            cout << "value is not present in the linked list !!";
            return;
        }
        prev = temp;
        temp = temp->next;
    }
    // for head
    if (temp == head)
    {
        head = head->next;
        temp->next = NULL;
        delete temp;
        return;
    }

    if (temp->next == NULL)
    {
        prev->next = temp->next;
        temp->next = NULL;
        delete temp;
        tail = prev;
        return;
    }

    prev->next = temp->next;
    temp->next = NULL;
    delete temp;
}

int main()
{

    // creating first node
    node *node1 = new node(10);

    // initializing head and head
    node *head = node1;
    node *tail = node1;

    print(head);
    cout << endl;
    insertAtHead(head, 55);
    insertAtHead(head, 545);
    insertAtHead(head, 65);

    print(head);
    cout << endl;

    insertAtPosition(head, tail, 5, 2666);
    insertAtTail(tail, 555);
    print(head);
    cout << endl;

    deleteAtPosition(head, tail, 6);
    print(head);
    cout << endl;
    deleteAtPosition(head, tail, 1);
    print(head);
    cout << endl;
    deleteByValue(head, tail, 55);
    print(head);
    cout << endl;
    cout << head->data << "," << tail->data;
}