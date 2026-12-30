// 0x10453bf4 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S4 *fn_104010e5(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; S3 *fn_10453bf4(S3 *a, S4 *b, S5 *c); };
struct S3 { S4 *f0; };
struct S4 { int f0; S4 *f4; S4 *f8; };
struct S5 { int f0; };
extern int g_104e45f0;

S3 *S2::fn_10453bf4(S3 *a, S4 *b, S5 *c)
{
    S4 *v0;
    S4 *v1;
    S4 *v2;
    S4 *v3;

    v0 = b->f8;
    v1 = ((S1 *)&g_104e45f0)->fn_104010e5(0xc);
    if (b) {
        v2 = b;
    } else {
        v2 = v1;
    }
    v1->f4 = v2;
    if (v0) {
        v3 = v0;
    } else {
        v3 = v1;
    }
    v1->f8 = v3;
    b->f8 = v1;
    v1->f8->f4 = v1;
    v1->f0 = c->f0;
    this->f10++;
    a->f0 = v1;
    return a;
}
