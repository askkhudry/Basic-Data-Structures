// 6:06pm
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

void insert_at_taill(Node *&headd, Node *&taill, int vall)
{
    Node *newnode = new Node(vall);
    if (headd == NULL)
    {
        headd = newnode;
        taill = newnode;
        return;
    }
    taill->next = newnode;
    taill = newnode;
}

void print_same(Node *head, Node *headd)
{
    Node *temp = head;
    Node *tempp = headd;

    bool found = true;

    // for (Node *i = temp, *j = tempp; i != NULL && j != NULL; i = i->next, j = j->next)
    // {
    //     if (i->val != j->val)
    //     {
    //         found = false;
    //         break;
    //     }
    // }

    while ((temp != NULL) && (tempp != NULL))
    {
        if (temp->val != tempp->val)
        {
            found = false;
        }
        temp = temp->next;
        tempp = tempp->next;
    }
    if ((temp == NULL) && (tempp != NULL))
    {
        found = false;
    }
    else if ((temp != NULL) && (tempp == NULL))
    {
        found = false;
    }

    cout << ((found) ? "YES\n" : "NO\n");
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

    Node *headd = NULL;
    Node *taill = NULL;

    int vall;
    while (true)
    {
        cin >> vall;
        if (vall == -1)
        {
            break;
        }
        insert_at_taill(headd, taill, vall);
    }
    print_same(head, headd);
    return 0;
}
// 6:39pm