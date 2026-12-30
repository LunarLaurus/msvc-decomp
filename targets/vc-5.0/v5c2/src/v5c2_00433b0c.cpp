// 0x00433b0c OPEN flags=/O2 /Gr /Ow size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *f0; int f4; unsigned char f8; char unk9; unsigned char fa; char unkb; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
extern int g_0048d208;

S1 *fn_00433b0c(S2 *p1)
{
    S1 *v0;

    v0 = p1->f8->f0->f1c;
    if (p1->f8->f0->f1c) {
        goto L00433b2d;
    }
    return v0;
    do {
        if (v0->f4 == 0x15c) {
            goto L00433b39;
        }
L00433b27:
        if (!(v0 = v0->f0)) {
            return 0;
        }
L00433b2d:
        if (v0->f8 != 0x10) {
            goto L00433b27;
        }
    } while (!v0->f20);
L00433b39:
    v0->fa = *(char *)((int)&g_0048d208 + v0->fa * 4);
    goto L00433b27;
}
