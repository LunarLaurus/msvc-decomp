// 0x10419c8c OPEN flags=/O2 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; short unk2; S3 *f4; int unk8; int unkc; S2 *f10; };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { unsigned short f0; };
extern unsigned char g_104bc578[];
int fn_1042d43a(S3 *);
int fn_10488c94(int);

int fn_10419c8c(S1 *p1)
{
    S3 *v1;
    S2 *v0;
    short v2;

    if (p1->f1_0 == 4) {
        if (((char)(v2 = (v0 = p1->f10)->f14->f0) & -0x71) == -0x7d) {
            return fn_1042d43a(v0->f14);
        }
        if ((((char)v2 & -0x7d) != -0x7f) || (p1->f4->f0 != 0x4086)) {
            goto L10419cc1;
        }
        fn_10488c94(0x46);
        return 0;
    }
    if ((g_104bc578[p1->f0] == 0x3d) && (p1->f10->f0 == 0x35)) {
        fn_10488c94(0x46);
        return 0;
    }
    if (p1->f4->f0 == 0x4086) {
        fn_10488c94(0x46);
        return 0;
    }
L10419cc1:
    return fn_1042d43a(v1 = p1->f4);
}
