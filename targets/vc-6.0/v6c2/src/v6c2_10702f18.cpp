// 0x10702f18 OPEN flags=/O2 /Gr /Ow size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; };
struct S2 { int unk0[10]; S1 *f28; S1 *f2c; };
struct S3 { int f0; };
S2 *fn_10702ea9(int, S1 *, S3 *);

void fn_10702f18(int p1, S1 *p2, S1 *p3)
{
    S2 *v0;
    S3 loc4;

    v0 = fn_10702ea9(p1, p2, &loc4);
    if (v0->f28 != p2) {
        goto L10702f4a;
    }
    for (v0->f28 = p3; ; v0->f2c = p3) {
        p2->f10_5 = 0;
        p3->f10_5 = 1;
        return;
L10702f4a:
        ;
    }
}
