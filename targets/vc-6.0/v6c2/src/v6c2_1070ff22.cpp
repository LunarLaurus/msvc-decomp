// 0x1070ff22 OPEN flags=/O2 /Gr /Ow size=142
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct EXPR { int unk0[2]; EXPR *f8; EXPR *fc; int unk10[4]; int f20; int f24; int unk28[6]; int f40; int f44; int f48; };
extern int g_1079f0bc;
extern int g_1079f0c0;
extern int g_1079f0cc;
extern int g_1079f108;
void fn_10702230(int, int);
void fn_10702b18(int, int);

void fn_1070ff22(EXPR *e, EXPR *from)
{
    EXPR *root;
    EXPR *p;
    int set;

    if (e->f48 == g_1079f108)
        return;
    set = e->f40;
    if (set) {
        fn_10702230(g_1079f0cc, set);
        fn_10702230(g_1079f0bc, set);
        fn_10702b18(g_1079f0c0, set);
        e->f48 = g_1079f108;
    }
    root = e->f8;
    if (root != from) {
        for (p = root; p; p = p->fc) {
            if (p != e && p->f24 < e->f20 + e->f24 && e->f24 < p->f20 + p->f24)
                fn_1070ff22(p, root);
        }
    }
}
