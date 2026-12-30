// 0x1078de70 MATCH flags=/O2 /Gr /Ow size=41
struct L { L *next; int v; };
extern L *g_1079d748;
void *fn_10701011(int, int);
int fn_1078de70(int v)
{
    L *l = (L *)fn_10701011(4, 8);
    l->v = v;
    l->next = g_1079d748;
    g_1079d748 = l;
    return 1;
}
