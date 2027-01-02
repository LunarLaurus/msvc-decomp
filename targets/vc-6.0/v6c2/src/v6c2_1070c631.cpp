// 0x1070c631 OPEN flags=/O2 /Gr /Ow size=123
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// FactHashAdd in the debug symbols of a later release of this program.
struct KEY { int unk0[3]; union { unsigned fc; struct { unsigned short unkc; unsigned char fe; }; }; };
struct NODE { NODE *next; KEY *f4; int f8; int fc; };
extern NODE *g_1079f1b0[];
int fn_1070a27a(KEY *, KEY *);
NODE *fn_10701011(int, int);

__inline int Hash(unsigned k)
{
    return ((k >> 8) & 15) ^ (k & 15);
}

void fn_1070c631(KEY *key)
{
    int hash = Hash(key->fc);
    NODE *n;

    for (n = g_1079f1b0[hash]; n; n = n->next) {
        if (!fn_1070a27a(key, n->f4))
            break;
    }
    if (n) {
        n->f8++;
        return;
    }
    n = fn_10701011(4, sizeof(NODE));
    n->f4 = key;
    n->f8 = 1;
    n->fc = key->fe + 1;
    n->next = g_1079f1b0[hash];
    g_1079f1b0[hash] = n;
}
