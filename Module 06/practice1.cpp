#include <bits/stdc++.h>
using namespace std;

int cnt = 0;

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

int count_linked_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cnt++;
        temp = temp->next;
    }
    return cnt;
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
    int count1 = count_linked_list(head);
    head = NULL;
    tail = NULL;
    int vall;
    while (true)
    {
        cin >> vall;
        if (vall == -1)
        {
            break;
        }
        insert_at_tail(head, tail, vall);
    }
    cnt = 0;
    int count2 = count_linked_list(head);

    cout << ((count1 == count2) ? "YES\n" : "NO\n");
    return 0;
}