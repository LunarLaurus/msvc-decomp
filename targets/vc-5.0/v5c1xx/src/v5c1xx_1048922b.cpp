// 0x1048922b MATCH flags=/O2 size=78
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0[132]; int f210; int unk214; int unk218; unsigned char f21c; char unk21d; short unk21e; int f220; int unk224; unsigned int f228; };
extern S3 *g_104cc528;
extern int g_104ccf74;
int fn_104918e0(int, int);

int fn_1048922b(int p1, int p2, S1 *p3, S2 *p4)
{
    S3 *v0;

    if (p3->f1c != p4->f1c) {
        fn_104918e0(0x3e, p4->f1c);
    }
    (v0 = g_104cc528)->f220 = 0;
    v0->f210 = 0;
    v0->f21c = 1;
    v0->f228 = 0;
    g_104ccf74 &= -0x41;
    return p2;
}
