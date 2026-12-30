// 0x1044fdc8 OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; S4 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S4 { int unk0; int f4; int unk8; int unkc; int f10; int f14; };
int fn_10412d26(int, int);
S2 *fn_1041a2d8(S1 *, int);
int fn_1043ecc2(int, int);
int fn_1048e913(S2 *);

int fn_1044fdc8(S1 *a, int b)
{
    int v0;
    int v1;
    S2 *v2;

    v0 = fn_10412d26(a->f14->f10, b);
    if (!v0) {
        return 0;
    }
    v1 = fn_10412d26(a->f14->f14, b);
    if (v1) {
        v2 = fn_1041a2d8(a, 0);
        v2->f14->f10 = v0;
        v2->f14->f14 = v1;
        v2->f14->f4 = fn_1043ecc2(0, v2->f4);
        v2->f4 = v2->f14->f4;
        return fn_1048e913(v2);
    }
    return 0;
}
