// 0x1074d27e MATCH flags=/O2 /Gr /Ow size=46
struct T { T *next; int op; int unk8; T *prev; };
T *__fastcall fn_10701ed1(T *);

T *fn_1074d27e(T *t)
{
    T *v1;
    T *n;
    T *v0 = v1 = fn_10701ed1(t);

    for (t = t->next; t; v1 = n) {
        v1->next = n = fn_10701ed1(t);
        t = t->next;
        n->prev = v1;
    }
    return v0;
}
