#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void print_linked_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << endl;
        temp = temp->next;
    }
}

void count_linked_list(Node *head)
{
    int count = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }
    cout << count << endl;
}

void insert_at_head(Node *&head, int val)
{
    Node *newnode = new Node(val);
    newnode->next = head;
    head = newnode;
}

void insert_at_any_position(Node *head, int index, int val)
{
    Node *newnode = new Node(val);

    Node *temp = head;
    for (int i = 1; i < index; i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);

    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

int main()
{
    Node *head = new Node(40);
    Node *a = new Node(50);
    Node *b = new Node(60);
    Node *tail = new Node(70);

    head->next = a;
    a->next = b;
    b->next = tail;
    count_linked_list(head);
    print_linked_list(head);
    cout << endl;

    insert_at_head(head, 30);
    count_linked_list(head);
    print_linked_list(head);
    cout << endl;

    insert_at_any_position(head, 3, 500);
    count_linked_list(head);
    print_linked_list(head);
    cout << endl;

    insert_at_tail(head, tail, 700);
    count_linked_list(head);
    print_linked_list(head);
    cout << endl;
    return 0;
}