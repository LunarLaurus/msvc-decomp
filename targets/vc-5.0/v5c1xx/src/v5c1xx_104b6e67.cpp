// 0x104b6e67 MATCH flags=/O1 size=94
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; unsigned char f4; };
struct S2 { S3 *f0; int unk4; unsigned char f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; };
extern S1 *g_104c8680;
extern S3 *g_104cc414;
int fn_104918e0(int);

int fn_104b6e67(int p1)
{
    S2 *v1 = g_104c8680->f0;

    if (!((v1->f8 & 1) && v1->f0 && ((v1->f0->f1c_0 < 4) || (v1->f0->f1c_0 > 6)))) {
        fn_104918e0(0x19f);
        g_104c8680->f0->f0 = g_104cc414;
    }
    g_104c8680->f0->f8 &= 0xe0;
    g_104c8680->f0->f8 |= 0xb;
    g_104c8680->f4 = 1;
    return p1;
}
