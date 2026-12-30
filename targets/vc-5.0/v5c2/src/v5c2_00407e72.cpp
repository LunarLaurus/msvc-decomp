// 0x00407e72 OPEN flags=/O2 /Gr /Ow size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; };
struct S2 { int unk0[9]; S1 *f24; S1 *f28; };
struct S3 { int f0; };
S2 *fn_00407dfb(int, S1 *, S3 *);

void fn_00407e72(int p1, S1 *p2, S1 *p3)
{
    S3 loc4;
    S2 *v0;

    if ((v0 = fn_00407dfb(p1, p2, &loc4))->f24 != p2) {
        v0->f28 = p3;
        p2->f10_5 = 0;
        p3->f10_5 = 1;
        return;
    }
    v0->f24 = p3;
    p2->f10_5 = 0;
    p3->f10_5 = 1;
}
