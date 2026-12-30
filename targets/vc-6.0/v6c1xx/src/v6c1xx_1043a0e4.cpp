// 0x1043a0e4 OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; short f18; char f1a; };
extern int g_104d15c0;
int fn_1043a11d(int, int);
int fn_10452313(int, int);

int fn_1043a0e4(int a, S1 *b)
{
    if ((b->f1a & 1)) {
        return fn_10452313(a, ((int *)g_104d15c0)[b->f18 + 1]);
    }
    return fn_1043a11d(a, b->f14);
}
