// 0x0047e926 MATCH flags=/O2 /Gr /Ow size=105
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; int f18; S2 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; char f4; char unk5; short unk6; S4 *f8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_00401537(int, short, S2 *, int, int, int);
int fn_00440fae(S1 *, int);
int fn_004413bb(S3 *, int);

int fn_0047e926(S1 *a, int b)
{
    S2 *v0;
    int v1;

    v0 = a->f1c;
    v1 = fn_00401537(b, a->fa, v0, a->f18, 0, 0);
    if (!(v0->f8 != 1)) {
        if ((v0->f14->f4 != 3) || !v0->f14->f14) {
            goto L1077007e;
        }
        if (!v0->f14->f8->fc) {
            v0->f14->f14 = v1;
            fn_00440fae(a, v1);
            return v1;
        }
        fn_004413bb(v0->f14, v1);
    }
L1077007e:
    fn_00440fae(a, v1);
    return v1;
}
