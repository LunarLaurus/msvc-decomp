// 0x10443075 OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; S1 *f14; };
struct S2 { char unk0; unsigned char f1_0 : 4; unsigned char f1_4 : 1; unsigned char f1_5 : 3; };
struct S3 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S5 *f10; };
struct S5 { char unk0; unsigned char f1_0 : 4; unsigned char f1_4 : 1; unsigned char f1_5 : 3; short unk2; short unk4; short f6; };
extern int g_104cc5b4;
S1 *fn_10412057(int, S1 *, int);

S1 *fn_10443075(S2 *p1, S1 *p2)
{
    if (p2 == 0) {
        return p2;
    }
    if (p1->f1_4) {
        if (p2->f0 != 0x2e) {
            if (p2->f0 != 0x60) {
                if (p2->f0 != 0x70) {
L1044309d:
                    return fn_10412057(0, p2, 2);
                }
                if (p2->f10->f0 != 0x99) {
                    goto L1044309d;
                }
                if (!p2->f10->f10->f10->f1_4) {
                    goto L1044309d;
                }
                if ((int)p1 != ((int *)g_104cc5b4)[p2->f10->f10->f10->f6 + 1]) {
                    goto L1044309d;
                }
                p2 = p2->f14;
            }
        }
        return p2;
    }
    return p2 = p2;
}
