// 0x1049a26c OPEN flags=/O2 size=157
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S4 *f0; int f4; int f8; };
struct S2 { int fn_1041d738(void); };
struct S3 { S4 *f0; S1 *fn_1049a26c(void); };
struct S4 { S5 *f0; int unk4; int unk8; int unkc; S1 *f10; };
struct S5 { int unk0; int unk4; int f8; };
struct S6 { S4 *fn_10407cb7(int, int, int); };
extern S1 *g_104c65a0;
extern int g_104c65a4;
S6 *fn_10423688(int, int, int);

S1 *S3::fn_1049a26c(void)
{
    S4 *v0;
    S5 *v1;
    int v2;
    S6 *v3;
    S4 *v4;
    S1 *v5;
    S1 *v6;

    v0 = this->f0;
    v1 = v0->f0;
    v2 = v1->f8;
    v3 = fn_10423688(0x30, 0x19, 5);
    if (v3) {
        v4 = v3->fn_10407cb7(0x19, v2, 5);
    } else {
        v4 = 0;
    }
    v5 = g_104c65a0;
    g_104c65a0 = (S1 *)((char *)g_104c65a0 + 4);
    if ((unsigned int)((int)v5 + 4) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    v4->f10 = v5;
    v5->f0 = this->f0;
    v6 = g_104c65a0;
    g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0xc);
    if ((unsigned int)((int)v6 + 0xc) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    if (v6) {
        v6->f0 = v4;
        v6->f4 = 0;
        v6->f8 = 0;
        return v6;
    }
    return 0;
}
