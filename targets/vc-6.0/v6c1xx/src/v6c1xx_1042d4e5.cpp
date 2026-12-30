// 0x1042d4e5 OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0_0 : 7; unsigned char f0_7 : 1; char unk1; unsigned char f2; };
struct S2 { unsigned char f0; char unk1; short unk2; S1 *f4; int unk8; int unkc; S2 *f10; S4 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S3 *f10; S5 *f14; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S5 { unsigned char f0; };
extern char g_104bc578[];

S2 *fn_1042d4e5(S2 *p1)
{
    S3 *v2;

L1042d4ee:
    if (p1->f0 == 0x64) {
        p1 = p1->f10;
        goto L1042d4ee;
    }
    if (p1->f0 != 0x5d) {
        return p1;
    }
    if (p1->f14 == 0) {
        p1 = p1->f10;
        goto L1042d4ee;
    }
    if ((((S1 *)(p1->f10->f4->f0_7 ? p1->f10->f4 : 0))->f2 & 0x18) != 0x18) {
        return p1;
    }
    if (*(g_104bc578 + p1->f14->f0) != 0x3d) {
        goto L10476735;
    }
    for (v2 = p1->f14->f10->f10; ; v2 = p1->f14->f10) {
        if ((bool)((*(unsigned short *)&v2->f14->f0 >> 7) & 1) && (v2->f14 != 0)) {
            return p1;
        }
        p1 = p1->f10;
        goto L1042d4ee;
L10476735:
        ;
    }
}
