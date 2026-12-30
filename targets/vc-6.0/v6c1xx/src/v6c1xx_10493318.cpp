// 0x10493318 OPEN flags=/O2 size=157
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S4 *f0; int f4; int f8; };
struct S2 { int fn_10406c22(void); };
struct S3 { S4 *f0; S1 *fn_10493318(void); };
struct S4 { S5 *f0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
struct S5 { int unk0; int unk4; int f8; };
struct S6 { S4 *fn_10401251(int, int, int); };
extern S1 *g_104e45f0;
extern int g_104e45f4;
S6 *fn_10403b9d(int, int, int);

S1 *S3::fn_10493318(void)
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
    v3 = fn_10403b9d(0x38, 0x1b, 5);
    if (v3) {
        v4 = v3->fn_10401251(0x1b, v2, 5);
    } else {
        v4 = 0;
    }
    v5 = g_104e45f0;
    g_104e45f0 = (S1 *)((char *)g_104e45f0 + 4);
    if ((unsigned int)((int)v5 + 4) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    v4->f14 = v5;
    v5->f0 = this->f0;
    v6 = g_104e45f0;
    g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0xc);
    if ((unsigned int)((int)v6 + 0xc) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    if (v6) {
        v6->f0 = v4;
        v6->f4 = 0;
        v6->f8 = 0;
        return v6;
    }
    return 0;
}
