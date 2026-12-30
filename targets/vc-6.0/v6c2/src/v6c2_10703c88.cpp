// 0x10703c88 OPEN flags=/O2 /Gr /Ow /Zp1 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int f18; int unk1c; S4 *f20; };
struct S2 { int unk0; int unk4; int unk8; S4 *fc; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { S4 *f0; S4 *f4; S2 *f8; S3 *fc; };
S4 *fn_10701011(int, int);

S4 *fn_10703c88(S1 *a, S2 *b, S3 *c)
{
    S4 *v0;
    S4 *v1;
    S4 *v2;

    v0 = a->f20;
    if (!v0) {
        v1 = fn_10701011(a->f10, a->f18);
    } else {
        a->f20 = v0->f0;
        v1 = v0;
    }
    v1->f8 = b;
    v1->f0 = b->fc;
    b->fc = v1;
    v1->fc = c;
    v2 = c->f8;
    c->f8 = v1;
    v1->f4 = v2;
    return v1;
}
