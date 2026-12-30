// 0x1061e1c7 OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; short unk2; int f4; int unk8; int unkc; S2 *f10; };
struct S2 { unsigned char f0; char unk1; short unk2; S3 *f4; };
struct S3 { int unk0; int f4; };
extern int g_1065eefc;
int fn_1060865b(int, int);
int fn_1060f75f(int, int, int, int);

int fn_1061e1c7(S1 *p1)
{
    if (p1->f0 == 0x50) {
        if ((p1->f10->f0 != 0x70) || (p1->f10->f4->f4 != 0)) {
            goto L1061e1d1;
        }
        if (g_1065eefc) {
            fn_1060865b(4, 0xdf);
        } else {
            fn_1060865b(1, 0xdf);
        }
    }
L1061e1d1:
    return p1->f1_0 == 5 ? p1->f4 : fn_1060f75f(p1->f4, 1, 0, 0);
}
