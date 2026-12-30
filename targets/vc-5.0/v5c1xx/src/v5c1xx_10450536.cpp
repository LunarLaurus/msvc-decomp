// 0x10450536 OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; unsigned char f2c_0 : 4; unsigned char f2c_4 : 1; unsigned char f2c_5 : 3; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int unk0; int unk4; int unk8; S5 *fc; };
struct S5 { int f0; int unk4; int f8; };
extern int g_104cc518;

int fn_10450536(S1 *p1)
{
    S3 *v1;

    return p1->f2c_4 ? !(((v1 = p1->f10->f4)->f8->fc->f0 != 1) || (v1->f8->fc->f8 != g_104cc518)) : 0;
}
