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

int main()
{
    Node *head = new Node(2);
    Node *a = new Node(50);
    Node *b = new Node(60);
    Node *tail = new Node(70);

    head->next = a;
    a->next = b;
    b->next = tail;
    
    count_linked_list(head);
    return 0;
}