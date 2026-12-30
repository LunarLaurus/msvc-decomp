// 0x0043a54e OPEN flags=/O2 /Gr /Ow /Zp1 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_0041a590(int, int);
int fn_004374f5(S1 *, int, int);
int fn_0040d3bc(int, S2 *, int);

int fn_0043a54e(S1 *a, S2 *b, int c, int d)
{
    int v0;

    v0 = fn_0041a590(a->f8->f20->fc, c);
    if (!v0) {
        return v0;
    }
    fn_004374f5(a, b->f14, d);
    fn_0040d3bc(v0, b, 0);
    return 1;
}
