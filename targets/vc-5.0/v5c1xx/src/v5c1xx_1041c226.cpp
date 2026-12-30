// 0x1041c226 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int f4; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

int fn_1041c226(S2 *a)
{
    S3 *v0;
    S4 *v1;
    int v2;
    S1 *v3;

    if (a->f0 != 0x3d) {
        goto L1041c237;
    }
    v0 = a->f10;
    if (v0->f0 == 0x35) {
        goto L1041c23a;
    }
L1041c237:
    return 0;
L1041c23a:
    v1 = v0->f14;
    v2 = v1->f14;
    v3 = (S1 *)(v2 + 0x10);
    if (v3->f0 != 1) {
        goto L1041c237;
    }
    if (v3->f4) {
        goto L1041c237;
    }
    return 1;
}
