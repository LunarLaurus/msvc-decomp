// 0x0045ed32 MATCH flags=/O2 /Gr /Ow size=46
struct T { T *next; int op; int unk8; T *prev; };
T *__fastcall fn_004015d6(T *);

T *fn_0045ed32(T *t)
{
    T *v1;
    T *n;
    T *v0 = v1 = fn_004015d6(t);

    for (t = t->next; t; v1 = n) {
        v1->next = n = fn_004015d6(t);
        t = t->next;
        n->prev = v1;
    }
    return v0;
}
