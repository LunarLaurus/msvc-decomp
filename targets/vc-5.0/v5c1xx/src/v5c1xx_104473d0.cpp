// 0x104473d0 OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; int f8; int fc; S6 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S7 *f20; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; };
S1 *fn_10447500(int, int);

S1 *fn_104473d0(int a, S2 *b, S3 *c, S4 *d, S5 *e)
{
    S1 *v0;

    v0 = fn_10447500(a, b->f20->f10);
    if (!v0) {
        return v0;
    }
    if (c) {
        c->f0 = v0->f8;
    }
    if (d) {
        d->f0 = v0->fc;
    }
    if (e) {
        e->f0 = v0->f10->f10;
    }
    return (S1 *)1;
}
