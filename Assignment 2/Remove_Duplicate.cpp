// 8:15pm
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

void remove_duplicate(Node *&head, Node *&tail)
{
    Node *temp = head;

    for (Node *i = temp; i != NULL; i = i->next)
    {
        Node *tmp = i;
        Node *j = i->next;
        while (j != NULL)
        {
            if (i->val == j->val)
            {
                Node *deletenode = j;
                tmp->next = j->next;
                j = j->next;
                delete deletenode;
            }
            else
            {
                tmp = j;
                j = j->next;
            }
        }
        // for (Node *j = i->next; j != NULL; j = j->next)
        // {
        //     if (i->val == j->val)
        //     {
        //         tmp->next = j->next;
        //         // Node *deletenode = j;
        //         // delete deletenode;
        //         j = tmp;
        //         continue;
        //     }
        //    else
        //   {
        //        tmp = j;
        //   }

        // }
    }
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
    remove_duplicate(head, tail);
    print_linked_list(head);
    return 0;
}
// 9:11pm