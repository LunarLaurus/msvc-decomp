// 0x1073ad66 OPEN flags=/O2 /Gr /Ow /Zp1 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
int fn_107140e0(int);

int fn_1073ad66(S1 *a)
{
    int v0;
    S2 *v1;
    S3 *v2;
    int v3;

    v0 = a->f4;
    if (v0 == 0x5f) {
        goto L1073ad9f;
    }
    if (v0 == 0x34) {
        goto L1073ad79;
    }
L1073ad73:
    return 1;
L1073ad79:
    v1 = a->f18;
    if (v1->f8 != 1) {
        goto L1073ad73;
    }
    v2 = v1->f0;
    if (v2->f8 != 1) {
        goto L1073ad73;
    }
    v3 = v1->f18;
    if (v3 != v2->f18) {
        goto L1073ad73;
    }
    if (fn_107140e0(v3)) {
        goto L1073ad73;
    }
L1073ad9f:
    return 0;
}
