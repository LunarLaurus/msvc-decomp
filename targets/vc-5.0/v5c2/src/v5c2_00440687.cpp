// 0x00440687 OPEN flags=/O2 /Gr /Ow size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; S1 *f8; S1 *fc; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { S4 *f0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int f28; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
extern S1 *g_00493168;

S1 *fn_00440687(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    S1 *v3;

    if ((v0 = p1->f8)->f4 == 3) {
        v1 = v0->f28;
        goto L00440697;
    }
    v1 = v0->f0->fc;
L00440697:
    v2 = v0->f20;
    if ((v3 = g_00493168) != 0) {
        goto L004406b4;
    }
    return 0;
L004406ad:
    if (!(v3 = v3->fc)) {
        return v3;
    }
L004406b4:
    if (v1 >= (v3->f4 + v3->f0)) {
        goto L004406ad;
    }
    if (v3->f0 >= (v2 + v1)) {
        goto L004406ad;
    }
    return v3->f8;
}
