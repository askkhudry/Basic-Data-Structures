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

bool duplicate(Node *head)
{
    int fre[101] = {0};
    Node *temp = head;
    while (temp != NULL)
    {
        fre[temp->val]++;
        temp = temp->next;
    }
    for (int i = 0; i < 101; i++)
    {
        if (fre[i] > 1)
        {
            return true;
        }
    }
    return false;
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
    // print_linked_list(head);
    bool found = duplicate(head);
    cout << ((found) ? "YES\n" : "NO\n");
    return 0;
}