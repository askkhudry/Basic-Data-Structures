// 5:50pm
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

void print_difference(Node *head)
{
    Node *temp = head;
    int mx = head->val;
    int mn = head->val;
    while (temp != NULL)
    {
        mx = max(mx, temp->val);
        mn = min(mn, temp->val);
        temp = temp->next;
    }
    // cout << mx << endl
    //      << mn << endl;

    int difference = mx - mn;
    cout << difference << endl;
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
    print_difference(head);
    return 0;
}
// 5:55pm