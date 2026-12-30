// 0x10415a1d OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; char unk1; short unk2; S3 *f4; int unk8; int unkc; S1 *f10; S4 *f14; };
struct S2 { int unk0; unsigned int f4; int unk8; int unkc; S2 *f10; };
struct S3 { int unk0; S5 *f4; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S5 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 6; };
extern unsigned char g_104cf298[];

S1 *fn_10415a1d(S1 *p1)
{
    S2 *v2;

L10415a26:
    if (p1->f0 == 0x64) {
        p1 = p1->f10;
        goto L10415a26;
    }
    if (p1->f0 != 0x5d) {
        return p1;
    }
    if (!p1->f14) {
        p1 = p1->f10;
        goto L10415a26;
    }
    if (p1->f10->f4->f4->f2_0 != 3) {
        return p1;
    }
    if (g_104cf298[p1->f14->f0] != 0x3d) {
        v2 = p1->f14->f10;
        goto L1045cf20;
    }
    v2 = p1->f14->f10->f10;
L1045cf20:
    if (v2->f10->f4 != 0) {
        return p1;
    }
    p1 = p1->f10;
    goto L10415a26;
}
