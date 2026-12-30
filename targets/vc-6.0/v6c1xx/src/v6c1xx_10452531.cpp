// 0x10452531 OPEN flags=/O2 size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S6 *f24; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int f8; int fc; S7 *f10; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S5 *fn_1043ebb9(int, int);

char fn_10452531(int a, S1 *b, S2 *c, S3 *d, S4 *e)
{
    S5 *v0;

    v0 = fn_1043ebb9(a, b->f24->f10);
    if (v0) {
        if (c) {
            c->f0 = v0->f8;
        }
        if (d) {
            d->f0 = v0->fc;
        }
        if (e) {
            e->f0 = v0->f10->f14;
        }
        return 1;
    }
    return 0;
}
