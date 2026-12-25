// 5:55pm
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

void print_search(Node *head, int x, int idx)
{
    Node *temp = head;
    bool notfound = true;
    while (temp != NULL)
    {
        if (temp->val == x)
        {
            cout << idx << endl;
            notfound = false;
            break;
        }
        temp = temp->next;
        idx++;
    }
    if (notfound)
    {
        cout << "-1\n";
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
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
        int x;
        cin >> x;
        print_search(head, x, 0);
    }
    return 0;
}
// 6:05pm