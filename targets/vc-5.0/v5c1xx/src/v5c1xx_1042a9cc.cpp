// 0x1042a9cc OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; short f14; char f16; };
struct S2 { int f0; };
extern int g_104cc5b4;
int fn_1042aa09(int, int, int, int);

void fn_1042a9cc(int a, S1 *b, S2 *c)
{
    char v0;

    v0 = b->f16;
    if ((v0 & 1)) {
        c->f0 = 1;
        return;
    }
    if (!(v0 & 2)) {
        fn_1042aa09(a, ((int *)g_104cc5b4)[b->f14 + 1], b->f10, 0);
    }
}
