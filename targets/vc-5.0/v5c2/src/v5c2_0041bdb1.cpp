// 0x0041bdb1 MATCH flags=/O2 /Gr /Ow size=38
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { int unk0; char f4; };

int fn_0041bdb1(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    int v3;

    v0 = a->f18;
    if (!v0) {
        goto L107152f7;
    }
    v1 = v0;
L107152e4:
    if (v1->f8 != 1) {
        goto L107152f1;
    }
    if (v1->f18->f4 != 2) {
        return 1;
    }
L107152f1:
    v2 = v1->f0;
    if (v2) {
        v1 = v2;
        goto L107152e4;
    }
L107152f7:
    v3 = 0;
    return v3;
}
