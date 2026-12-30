// 0x1061b01e OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0_0 : 7; char f0_7 : 1; char unk1; unsigned char f2; };
struct S2 { unsigned char f0; char unk1; short unk2; S1 *f4; int unk8; int unkc; S2 *f10; S4 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S3 *f10; S5 *f14; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S5 { unsigned char f0; };
extern char g_10652428[];

S2 *fn_1061b01e(S2 *p1)
{
    S3 *v2;

L1061b027:
    if (p1->f0 == 0x64) {
        p1 = p1->f10;
        goto L1061b027;
    }
    if (p1->f0 == 0x5d) {
        if (p1->f14 == 0) {
            p1 = p1->f10;
        } else {
            if (((((S1 *)(p1->f10->f4->f0_7 ? p1->f10->f4 : 0))->f2 & 0x18) != 0x18) || ((bool)((*(unsigned short *)&(v2 = g_10652428[p1->f14->f0] != 0x3d ? p1->f14->f10 : p1->f14->f10->f10)->f14->f0 >> 7) & 1) && (v2->f14 != 0))) {
                return p1;
            }
            p1 = p1->f10;
        }
        goto L1061b027;
    }
    return p1;
}
