#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node* next;
};

int size_list(Node* h)
{
    int c = 0;
    while(h)
    {
        c++;
        h = h->next;
    }
    return c;
}

Node* intersect(Node* a, Node* b)
{
    int s1 = size_list(a), s2 = size_list(b);
    int d = s1 > s2 ? s1 - s2 : s2 - s1;

    Node* x = s1 > s2 ? a : b;
    Node* y = s1 > s2 ? b : a;

    while(d--)
    {
        x = x->next;
    }

    while(x && y && x != y)
    {
        x = x->next;
        y = y->next;
    }

    return x;
}

int main()
{
    Node* a1 = new Node{4, new Node{1, nullptr}};
    Node* b1 = new Node{5, new Node{6, new Node{1, nullptr}}};
    Node* c = new Node{8, new Node{5, nullptr}};

    a1->next->next = c;
    b1->next->next->next = c;

    Node* r = intersect(a1, b1);
    cout << (r ? r->val : -1);
}