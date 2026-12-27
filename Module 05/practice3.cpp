// #include <bits/stdc++.h>
// using namespace std;
// int cnt = 0;
// class Node
// {
// public:
//     int val;
//     Node *next;

//     Node(int val)
//     {
//         this->val = val;
//         this->next = NULL;
//     }
// };

// void count_linked_list(Node *head)
// {
//     Node *temp = head;
//     while (temp != NULL)
//     {
//         cnt++;
//         temp = temp->next;
//     }
// }

// void middle_element(Node *head)
// {
//     Node *temp = head;
//     int middle = cnt / 2;
//     for (int i = 1; i < middle; i++)
//     {
//         temp = temp->next;
//     }
//     if (cnt % 2 == 1)
//     {
//         cout << temp->next->val << endl;
//     }
//     else
//     {
//         cout << temp->val << " " << temp->next->val << endl;
//     }
// }

// int main()
// {
//     Node *head = new Node(2);
//     Node *a = new Node(4);
//     Node *b = new Node(6);
//     Node *c = new Node(8);
//     Node *tail = new Node(10);

//     head->next = a;
//     a->next = b;
//     b->next = c;
//     c->next = tail;

//     count_linked_list(head);
//     middle_element(head);
//     return 0;
// }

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
    Node *head = new Node(1);
    Node *a = new Node(2);
    Node *b = new Node(3);
    Node *c = new Node(4);
    Node *d = new Node(5);
    Node *tail = new Node(6);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = tail;

    count_linked_list(head);
    middle_element(head);
    return 0;
}