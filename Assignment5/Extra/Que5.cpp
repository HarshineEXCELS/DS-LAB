#include <iostream>
using namespace std;

struct Node
{
    int c, p;
    Node* next;
};

Node* add_last(Node* h, int c, int p)
{
    Node* t = new Node{c, p, nullptr};
    if(!h)
    {
        return t;
    }
    Node* x = h;
    while(x->next)
    {
        x = x->next;
    }
    x->next = t;
    return h;
}

Node* add_poly(Node* a, Node* b)
{
    Node* r = nullptr;
    while(a && b)
    {
        if(a->p == b->p)
        {
            r = add_last(r, a->c + b->c, a->p);
            a = a->next;
            b = b->next;
        }
        else if(a->p > b->p)
        {
            r = add_last(r, a->c, a->p);
            a = a->next;
        }
        else
        {
            r = add_last(r, b->c, b->p);
            b = b->next;
        }
    }
    while(a)
    {
        r = add_last(r, a->c, a->p);
        a = a->next;
    }
    while(b)
    {
        r = add_last(r, b->c, b->p);
        b = b->next;
    }
    return r;
}

int main()
{
    int n1, n2, c, p;

    cin >> n1;
    Node* a = nullptr;
    for(int i = 0; i < n1; i++)
    {
        cin >> c >> p;
        a = add_last(a, c, p);
    }

    cin >> n2;
    Node* b = nullptr;
    for(int i = 0; i < n2; i++)
    {
        cin >> c >> p;
        b = add_last(b, c, p);
    }

    Node* r = add_poly(a, b);

    while(r)
    {
        cout << "[" << r->c << "," << r->p << "] ";
        r = r->next;
    }
}
