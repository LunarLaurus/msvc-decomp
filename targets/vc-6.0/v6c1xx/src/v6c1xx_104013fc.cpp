// 0x104013fc OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { short f0; short f2; int unk4; int f8; };
struct S2 { int fn_10406c22(void); };
struct S3 { int f0; };
extern S1 *g_104e45f0;
extern int g_104e45f4;

S1 *fn_104013fc(short a, short b, S3 *c)
{
    S1 *v0;

    v0 = g_104e45f0;
    g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0x10);
    if ((unsigned int)((int)v0 + 0x10) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    v0->f0 = a;
    v0->f2 = b;
    v0->f8 = c->f0;
    return v0;
}
