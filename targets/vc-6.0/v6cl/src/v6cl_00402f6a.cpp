// 0x00402f6a MATCH flags=/O1 /MD size=53
struct Node { int unk0; Node *next; };

extern "C" int fn_00401796(Node *, Node *);

extern "C" int fn_00402f6a(Node *a, Node *b)
{
    Node *p;

    for (; a; a = a->next)
        for (p = b; p; p = p->next)
            if (fn_00401796(a, p))
                return 1;
    return 0;
}
