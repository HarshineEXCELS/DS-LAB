#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node* next;
};

Node* rotate(Node* h, int k)
{
    if(!h || !h->next)
    {
        return h;
    }

    int n = 1;
    Node* c = h;
    while(c->next)
    {
        c = c->next;
        n++;
    }

    k %= n;
    if(k == 0)
    {
        return h;
    }

    c->next = h;
    for(int i = 0; i < k; i++)
    {
        c = c->next;
    }

    Node* nh = c->next;
    c->next = nullptr;
    return nh;
}

int main()
{
    int n, k, x;
    cin >> n >> k;

    Node* h = nullptr;
    Node* t = nullptr;

    while(n--)
    {
        cin >> x;
        Node* p = new Node{x, nullptr};
        t ? t->next = p : h = p;
        t = p;
    }

    h = rotate(h, k);

    while(h)
    {
        cout << h->val << " ";
        h = h->next;
    }
}