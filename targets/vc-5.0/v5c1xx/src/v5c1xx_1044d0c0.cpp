// 0x1044d0c0 OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; S1 *f4; S1 *f8; };
struct S2 { int fn_1041d738(void); };
struct S3 { S1 *f0; S1 *fn_1044d0c0(void); };
extern S1 *g_104c6560;
extern int g_104c6564;

S1 *S3::fn_1044d0c0(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_104c6560;
    g_104c6560 = (S1 *)((char *)g_104c6560 + 0xc);
    if ((unsigned int)((int)v0 + 0xc) > (unsigned int)g_104c6564) {
        ((S2 *)&g_104c6560)->fn_1041d738();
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
