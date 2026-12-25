// 6:45pm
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

void insert_at_head(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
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

void delete_at_head(Node *&head, Node *&tail)
{
    if (head == NULL)
    {
        tail = NULL;
        return;
    }
    Node *deletenode = head;
    head = head->next;
    delete deletenode;
    if (head == NULL)
    {
        tail = NULL;
    }
}

void delete_at_any_position(Node *&head, Node *&tail, int idx)
{
    Node *temp = head;
    for (int i = 1; i < idx; i++)
    {
        temp = temp->next;
    }

    Node *deletenode = temp->next;
    if (deletenode == NULL)
    {
        return;
    }
    if (deletenode == tail)
    {
        tail = temp;
    }
    temp->next = deletenode->next;
    delete deletenode;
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

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int t;
    cin >> t;
    int count = -1;
    while (t--)
    {
        int x, v;
        cin >> x >> v;

        if (x == 0)
        {
            insert_at_head(head, tail, v);
            count++;
            print_linked_list(head);
        }
        else if (x == 1)
        {
            insert_at_tail(head, tail, v);
            count++;
            print_linked_list(head);
        }
        else if (x == 2)
        {
            if (v < 0 || v > count)
            {
                print_linked_list(head);
                continue;
            }
            if (v == 0)
            {
                delete_at_head(head, tail);
                count--;
                print_linked_list(head);
                continue;
            }
            delete_at_any_position(head, tail, v);
            count--;
            print_linked_list(head);
        }
    }
    return 0;
}
// 8:14pm included eshar namaz