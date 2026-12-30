// 0x10701849 MATCH flags=/O2 /Gr /Ow size=36
struct N { N *next; int unk4[2]; N *prev; int unk10[5]; int list; };
void fn_107012f4(int);
void fn_10701b9d(N *);
void fn_10701849(N *n)
{
    fn_107012f4(n->list);
    n->list = 0;
    n->prev->next = n->next;
    n->next->prev = n->prev;
    fn_10701b9d(n);
}
