// 0x10407e51 OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { short f0; short f2; int unk4; int f8; };
struct S2 { int fn_1041d738(void); };
struct S3 { int f0; };
extern S1 *g_104c65a0;
extern int g_104c65a4;

S1 *fn_10407e51(short a, short b, S3 *c)
{
    S1 *v0;

    v0 = g_104c65a0;
    g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0xc);
    if ((unsigned int)((int)v0 + 0xc) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    v0->f0 = a;
    v0->f2 = b;
    v0->f8 = c->f0;
    return v0;
}
