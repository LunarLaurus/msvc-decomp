// 0x1046d48a MATCH flags=/O2 size=78
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S3 { int unk0[132]; int f210; int unk214; int unk218; unsigned char f21c; unsigned char f21d; char unk21e; unsigned char f21f; };
extern S3 *g_104d1534;
extern int g_104d1bc4;
int fn_10488c94(int, int);

int fn_1046d48a(int p1, int p2, S1 *p3, S2 *p4)
{
    S3 *v1;

    if (p3->f18 != p4->f18) {
        fn_10488c94(0x3e, p4->f18);
    }
    (v1 = g_104d1534)->f21d = 0;
    v1->f210 = 0;
    v1->f21c = 1;
    v1->f21f = 0;
    g_104d1bc4 &= -0x41;
    return p2;
}
