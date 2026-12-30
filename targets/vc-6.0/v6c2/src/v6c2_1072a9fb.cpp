// 0x1072a9fb OPEN flags=/O2 /Gr /Ow /Zp1 size=97
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_1070bb3f(int, int);
int fn_107272fd(int);
int fn_1070b315(int, int);
int fn_1072919d(int, int);
int fn_1070130c(int);
int fn_10701b9d(int);

int fn_1072a9fb(S1 *a)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S4 *v4;
    int v5;
    S4 *v6;

    v0 = fn_1070bb3f(0x145, 0x1004);
    v1 = a->f8;
    v2 = v1->f0;
    v3 = v2->f1c;
    if (v3) {
        v4 = v3;
        do {
            if (v4->f4 == 0x1ab) {
                v5 = v4->fc;
                fn_1070b315(fn_107272fd(v4->f20), v0);
                fn_1072919d(v0, v5);
                fn_1070130c(v0);
            }
            v6 = v4->f0;
            v4 = v6;
        } while (v4);
    }
    return fn_10701b9d(v0);
}
