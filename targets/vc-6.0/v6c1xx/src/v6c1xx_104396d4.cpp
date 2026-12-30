// 0x104396d4 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; short f18; char f1a; };
struct S2 { char f0; };
extern int g_104d15c0;
int fn_1043970e(int, int, int, int);

void fn_104396d4(int a, S1 *b, S2 *c)
{
    char v0;

    v0 = b->f1a;
    if ((v0 & 1)) {
        c->f0 = 1;
        return;
    }
    if (!(v0 & 2)) {
        fn_1043970e(a, ((int *)g_104d15c0)[b->f18 + 1], b->f14, 0);
    }
}
