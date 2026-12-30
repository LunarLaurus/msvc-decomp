// 0x00402ab5 MATCH flags=/O1 /MD size=63
struct Node { Node *next; int flags; };

extern "C" int fn_00401677(Node *, Node *);

extern "C" int fn_00402ab5(Node *a, Node *b)
{
    Node *p;

    for (; a; a = a->next)
        for (p = b; p; p = p->next)
            if (fn_00401677(a, p) && !(a->flags & 16) && !(p->flags & 16))
                return 1;
    return 0;
}
