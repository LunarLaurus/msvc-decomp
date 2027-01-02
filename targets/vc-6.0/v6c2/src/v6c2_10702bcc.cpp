// 0x10702bcc OPEN flags=/O2 /Gr /Ow size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
struct NODE { int unk0; NODE *next; };
struct BV { NODE *head; unsigned char pool; };
extern NODE *g_107ac420[];
extern NODE *g_107ac460[];
void SbvFreeNode(BV *bv, NODE *n)
{
    int pool = bv->pool;
    NODE *p;
    for (p = bv->head; p; p = p->next) {
        if (p->next == n) {
            break;
        }
    }
    if (p) {
        p->next = n->next;
    } else {
        bv->head = n->next;
    }
    n->next = 0;
    if (g_107ac420[pool]) {
        g_107ac460[pool]->next = n;
        g_107ac460[pool] = n;
    } else {
        g_107ac420[pool] = n;
        g_107ac460[pool] = n;
    }
}
