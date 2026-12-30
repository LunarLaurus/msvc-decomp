// 0x1070433f OPEN flags=/O2 /Gr /Ow /Zp1 size=149
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; S2 *f1c; };
struct S2 { int f0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; char f30; char unk31; short unk32; int unk34; int unk38; short unk3c; char f3e; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
extern short g_107ac360;
int fn_1070130c(S3 *);
int fn_10701b9d(S3 *);
S5 *fn_10705001(int);
S1 *fn_1070132e(S1 *);
int fn_10702120(S1 *, S5 *);
int fn_10703e26(S1 *);

int fn_1070433f(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S1 *v4;
    S1 *v5;

    v0 = a->f1c;
    if (v0) {
        v1 = v0->fc;
        if (v1) {
            if (!v0->f0) {
                if (v1 == a->fc) {
                    if (v1->f4 == 0x186) {
                        fn_1070130c(v1);
                        fn_10701b9d(v1);
                    }
                }
            }
        }
    }
    if (a->f1c) {
        return 0;
    }
    v2 = a->f18;
    if (!(v2->f3e & 1)) {
        if (!v2->f30) {
            g_107ac360 = 0;
            v3 = fn_10705001(0x1bc);
            v3->f14 = a->f18;
            v4 = fn_1070132e(a);
            if (v4) {
                v5 = v4;
            } else {
                v5 = a;
            }
            fn_10702120(v5, v3);
        }
        fn_10703e26(a);
        return 1;
    }
    return 0;
}
