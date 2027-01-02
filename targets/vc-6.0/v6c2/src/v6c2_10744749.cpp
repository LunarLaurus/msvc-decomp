// 0x10744749 MATCH flags=/O2 /Gr /Oa size=89
struct BLOCK { BLOCK *next; int unk4[20]; int f54; int f58; int f5c; };
struct LOOP { int unk0[5]; BLOCK *f14; BLOCK *f18; };
void fn_10702ac8(int, int);
void fn_107447a2(BLOCK *, int, int *);
void fn_10744749(LOOP *l)
{
    BLOCK *tail = l->f18;
    BLOCK *head = l->f14;
    BLOCK *b;
    BLOCK *end;
    int changed;
    fn_10702ac8(tail->f5c, tail->f54);
    do {
        changed = 0;
        fn_10702ac8(head->f58, tail->f5c);
        end = tail->next;
        for (b = l->f14; b != end; b = b->next) {
            fn_107447a2(b, b == head, &changed);
        }
    } while (changed);
}
