// 0x00465486 OPEN flags=/O2 /Gr /Ow size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { int unk0; int unk4; S1 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int unk4; char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
S1 *fn_004654ba(S4 *);

S1 *fn_00465486(S2 *p1)
{
    S1 *v1;
    S4 *v0;
    S4 *v6;

    if (!(v0 = (v1 = p1->f8)->f0->f1c)) {
        return v1;
L00465499:
        if (!(v0 = v0->f0)) {
            return v1;
        }
    }
    if (!v0->f9_0) {
        goto L00465499;
    }
    v1 = fn_004654ba(v0);
    if ((v0->f8 != 0x14) || !(v6 = v0->f20)) {
        goto L00465499;
    }
    for (;;) {
        if (v6->f9_0) {
            v1 = fn_004654ba(v6);
        }
        if (!(v6 = v6->f0)) {
            goto L00465499;
        }
    }
}
