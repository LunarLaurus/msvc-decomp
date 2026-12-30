// 0x1064f0e7 MATCH flags=/O1 size=94
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; unsigned char f4; };
struct S2 { S3 *f0; int unk4; unsigned char f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
extern S1 *g_1065a050;
extern S3 *g_1065e3ec;
int fn_106460be(int);

int fn_1064f0e7(int p1)
{
    S1 *v0 = g_1065a050;

    if (!(v0->f0->f8 & 1) || !v0->f0->f0) {
        goto L1064f107;
    }
    if ((v0->f0->f0->f1c_0 >= 4) && (v0->f0->f0->f1c_0 <= 6)) {
L1064f107:
        fn_106460be(0x19f);
        g_1065a050->f0->f0 = g_1065e3ec;
    }
    g_1065a050->f0->f8 &= 0xe0;
    g_1065a050->f0->f8 |= 0xb;
    g_1065a050->f4 = 1;
    return p1;
}
