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

void count_linked_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cnt++;
        temp = temp->next;
    }
}

void middle_element(Node *head)
{
    Node *temp = head;
    int middle = cnt / 2;
    for (int i = 1; i < middle; i++)
    {
        temp = temp->next;
    }
    if (cnt % 2 == 1)
    {
        cout << temp->next->val << endl;
    }
    else
    {
        cout << temp->val << " " << temp->next->val << endl;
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
    // print_linked_list(head);

    count_linked_list(head);
    middle_element(head);

    return 0;
}