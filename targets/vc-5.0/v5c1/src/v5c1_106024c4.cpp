// 0x106024c4 OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { short f0; short f2; int unk4; int f8; };
struct S2 { int fn_10609883(void); };
struct S3 { int f0; };
extern S1 *g_10659010;
extern int g_10659014;

S1 *fn_106024c4(short a, short b, S3 *c)
{
    S1 *v0;

    v0 = g_10659010;
    g_10659010 = (S1 *)((char *)g_10659010 + 0xc);
    if ((unsigned int)((int)v0 + 0xc) > (unsigned int)g_10659014) {
        ((S2 *)&g_10659010)->fn_10609883();
    }
    v0->f0 = a;
    v0->f2 = b;
    v0->f8 = c->f0;
    return v0;
}
