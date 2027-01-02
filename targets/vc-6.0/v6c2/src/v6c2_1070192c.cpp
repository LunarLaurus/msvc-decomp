// 0x1070192c OPEN flags=/O2 /Gr /Ow size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SbvAlloc in the debug symbols of a later release of this program.
struct NODE { int f0; NODE *next; int f8; };
struct BV { NODE *head; unsigned char pool; };
extern NODE *g_107ac420[];
extern NODE *g_107ac460[];
NODE *fn_10701011(int, int);

NODE *fn_1070192c(BV *bv)
{
    int pool = bv->pool;
    NODE *node = g_107ac420[pool];
    NODE *p;
    NODE *end;
    NODE *last;

    if (node)
        g_107ac420[pool] = node->next;
    else {
        node = fn_10701011(pool, 4 * sizeof(NODE));
        end = node + 3;
        p = node + 1;
        if (!g_107ac420[pool]) {
            g_107ac420[pool] = p;
            g_107ac460[pool] = p;
        }
        for (; p <= end; p++) {
            last = g_107ac460[pool];
            g_107ac460[pool] = p;
            last->next = p;
        }
    }
    node->f0 = 0;
    node->next = 0;
    node->f8 = 0;
    return node;
}
