// 0x10408c40 OPEN flags=/O2 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; char f8; char unk9; short unka; int fc; int f10; int f14; };
struct S2 { int fn_10406c22(void); };
struct S3 { int fn_10407711(S1 *); int fn_10408c40(int a); };
extern int g_104bcac0;
extern int g_104de3b8;
extern S1 *g_104e45d0;
extern int g_104e45d4;

int S3::fn_10408c40(int a)
{
    S1 *v0;
    S1 *v1;

    v0 = g_104e45d0;
    g_104e45d0 = (S1 *)((char *)g_104e45d0 + 0x18);
    if ((unsigned int)((int)v0 + 0x18) > (unsigned int)g_104e45d4) {
        ((S2 *)&g_104e45d0)->fn_10406c22();
    }
    if (v0) {
        v0->f4 = 0;
        v0->f8 = 1;
        v0->fc = 0;
        v0->f10 = 0;
        v0->f14 = a;
        v0->f0 = (int)&g_104bcac0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    if (a) {
        g_104de3b8 = a;
    }
    return this->fn_10407711(v1);
}
