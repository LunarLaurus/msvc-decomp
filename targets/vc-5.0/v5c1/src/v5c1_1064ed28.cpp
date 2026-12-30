// 0x1064ed28 OPEN flags=/O2 size=115
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; char unk4; char f5_0 : 1; unsigned char f5_1 : 7; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { unsigned short f0; short unk2; int f4; };
extern char g_10664970[];

int fn_1064ed28(S1 *p1, short p2)
{
    S4 *v2;
    int v8;

    if (!p1->f5_0 && p1->f0->f0) {
        if (((v2 = p1->f0->f0->f10)->f4 != 0) || !(p2 != 0x100 ? v2->f0 & 0x40 : v2->f0 & 0x100)) {
            goto L1064ed7a;
        }
        if ((v2->f0 & 0x340) || !(v2->f0 & -0x10)) {
            goto L1064ed89;
        }
        for (v8 = v2->f0 & 0xf;;) {
            if (v8 > 1) {
                return 1;
            }
L1064ed7a:
            return 0;
L1064ed89:
            v8 = g_10664970[v2->f0 & 0xf];
        }
    }
    return 1;
}
