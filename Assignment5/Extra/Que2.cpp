#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node* next;
};

Node* rev_k(Node* h, int k)
{
    if(!h)
    {
        return h;
    }
    Node* a = h;
    Node* b = nullptr;
    Node* c = nullptr;
    int cnt = 0;

    while(a && cnt < k)
    {
        c = a->next;
        a->next = b;
        b = a;
        a = c;
        cnt++;
    }

    h->next = a ? rev_k(a, k) : nullptr;
    return b;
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

    h = rev_k(h, k);

    while(h)
    {
        cout << h->val << " ";
        h = h->next;
    }
}