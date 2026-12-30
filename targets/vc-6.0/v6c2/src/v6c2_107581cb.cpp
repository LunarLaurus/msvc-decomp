// 0x107581cb MATCH flags=/O2 /Gr /Ow size=42
struct L { int a; int b; L *next; };
extern L *g_10799920;
void *fn_10701011(int, int);
void fn_107581cb(int *p)
{
    L *l = (L *)fn_10701011(0, 12);
    l->a = p[10];
    l->b = p[6];
    l->next = g_10799920;
    g_10799920 = l;
}
