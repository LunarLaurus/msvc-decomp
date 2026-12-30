// 0x104b6aa8 OPEN flags=/O2 size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; char unk4; unsigned char f5_0 : 1; unsigned char f5_1 : 7; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { unsigned short f0; short unk2; int f4; };
extern char g_104cf000[];

int fn_104b6aa8(S1 *p1, short p2)
{
    unsigned short v3;
    int v6;

    if (!p1->f5_0 && p1->f0->f0) {
        if (p1->f0->f0->f10->f4 != 0) {
            goto L104b6afa;
        }
        v3 = p1->f0->f0->f10->f0;
        if (!(p2 != 0x100 ? v3 & 0x40 : v3 & 0x100)) {
            goto L104b6afa;
        }
        if ((v3 & 0x340) || !(v3 & -0x10)) {
            goto L104b6b09;
        }
        for (v6 = v3 & 0xf; ; v6 = g_104cf000[v3 & 0xf]) {
            if (v6 > 1) {
                return 1;
            }
L104b6afa:
            return 0;
L104b6b09:
            ;
        }
    }
    return 1;
}
