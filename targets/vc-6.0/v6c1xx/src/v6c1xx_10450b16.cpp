// 0x10450b16 OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; S1 *f4; S1 *f8; };
struct S2 { int fn_10406c22(void); };
struct S3 { S1 *f0; S1 *fn_10450b16(void); };
extern S1 *g_104e45b0;
extern int g_104e45b4;

S1 *S3::fn_10450b16(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_104e45b0;
    g_104e45b0 = (S1 *)((char *)g_104e45b0 + 0xc);
    if ((unsigned int)((int)v0 + 0xc) > (unsigned int)g_104e45b4) {
        ((S2 *)&g_104e45b0)->fn_10406c22();
    }
    if (v0) {
        v0->f0 = 0;
        v0->f4 = 0;
        v0->f8 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    v2 = this->f0;
    if (v2) {
        v1->f8 = v2;
    }
    this->f0 = v1;
    return v2;
}
