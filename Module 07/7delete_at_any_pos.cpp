#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

void print_forward(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

void delete_at_any_position(Node *head, int idx)
{
    Node *temp = head;

    for (int i = 1; i < idx; i++)
    {
        temp = temp->next;
    }
    // cout << temp->val << endl;

    Node *deletenode = temp->next;
    temp->next = deletenode->next;
    temp->next->prev = temp;
    delete deletenode;
}

int main()
{
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);
    Node *tail = new Node(40);

    head->next = a;
    a->prev = head;

    a->next = b;
    b->prev = a;

    b->next = tail;
    tail->prev = b;

    delete_at_any_position(head, 2);
    delete_at_any_position(head, 1);
    print_forward(head);
    return 0;
}