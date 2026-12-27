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

void print_linked_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

void print_linked_listt(Node *hd)
{
    Node *temp = hd;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

void copy_linked_list(Node *&hd, Node *&tl, int temp)
{
    Node *newnode = new Node(temp);
    if (hd == NULL)
    {
        hd = newnode;
        tl = newnode;
        return;
    }
    tl->next = newnode;
    tl = newnode;
}

void sort_linked_list(Node *&head)
{
    Node *temp = head;
    for (Node *i = temp; i != NULL; i = i->next)
    {
        for (Node *j = i->next; j != NULL; j = j->next)
        {
            if (i->val > j->val)
            {
                swap(i->val, j->val);
            }
        }
    }
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(head, tail, val);
    }

    // copy_linked_list(head);
    Node *hd = NULL;
    Node *tl = NULL;
    Node *temp = head;
    while (temp != NULL)
    {
        copy_linked_list(hd, tl, temp->val);
        temp = temp->next;
    }
    print_linked_list(head);
    sort_linked_list(head);
    print_linked_list(head);
    print_linked_listt(hd);
    // cout << head << endl;
    // cout << hd << endl;
    return 0;
}