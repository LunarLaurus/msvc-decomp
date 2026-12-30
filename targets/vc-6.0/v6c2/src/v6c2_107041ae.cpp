// 0x107041ae OPEN flags=/O2 /Gr /Ow /Zp1 size=108
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; S4 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S5 { S6 *f0; };
struct S6 { S6 *f0; int unk4; char f8; };
int fn_1070130c(S6 *);
int fn_10701b9d(S6 *);
int fn_107011f5(int);
int fn_10704135(S1 *, S5 *, S6 *, int);

int fn_107041ae(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    S6 *v5;
    S6 *v6;
    S6 *v7;
    S2 *v8;
    S3 *v9;
    S4 *v10;
    S5 *v11;
    S6 *v12;

    v0 = a->f8;
    v1 = v0->f0;
    v2 = v0->f4;
    v3 = v1->f1c;
    v4 = v2->f20;
    v5 = v3->f0;
    if (v5 != v4) {
        v6 = v5;
        do {
            v7 = v6->f0;
            if (v6->f8 == 0x19) {
                fn_1070130c(v6);
                fn_10701b9d(v6);
            }
            v6 = v7;
        } while (v6 != v4);
    }
    v8 = a->f8;
    v9 = v8->f0;
    v10 = v8->f4;
    v11 = v9->f1c;
    v12 = v10->f20;
    fn_107011f5(0xc);
    fn_107011f5(0xf);
    return fn_10704135(a, v11, v12, 0xc);
}
