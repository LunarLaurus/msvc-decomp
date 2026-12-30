// 0x107045b7 OPEN flags=/O2 /Gr /Ow /Zp1 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; S3 *f68; };
struct S2 { int unk0; S2 *f4; int f8; };
struct S3 { int unk0; int unk4; int unk8; S1 *fc; int unk10; S1 *f14; S1 *f18; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S1 *f14; };
int fn_10703d10(int, int, S1 *);
int fn_107493a5(S3 *, S1 *);
int fn_10704518(int, S1 *);

int fn_107045b7(int a, S1 *b, S1 *c)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S3 *v3;
    S4 *v4;
    S5 *v5;

    v0 = b->f8;
    if (v0) {
        v1 = v0;
        do {
            fn_10703d10(a, v1->f8, c);
            v2 = v1->f4;
            v1 = v2;
        } while (v1);
    }
    v3 = b->f68;
    if (v3) {
        if (v3->fc == b) {
            v3->fc = c;
        }
        if (v3->f14 == b) {
            v3->f14 = c;
        }
        if (v3->f18 == b) {
            fn_107493a5(v3, c);
        }
    }
    v4 = b->f1c;
    v5 = v4->f0;
    if (v5->f8 == 0x1a) {
        v5->f14 = c;
    }
    return fn_10704518(a, b);
}
