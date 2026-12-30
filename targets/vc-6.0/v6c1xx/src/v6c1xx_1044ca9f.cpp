// 0x1044ca9f OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; unsigned char f34_0 : 4; unsigned char f34_4 : 1; unsigned char f34_5 : 3; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; };
struct S4 { int f0; int unk4; int f8; };
extern unsigned int g_104d1524;

char fn_1044ca9f(S1 *p1)
{
    S2 *v0;

    if (p1->f34_4) {
        return !(((v0 = p1->f14)->f8->fc->f0 != 1) || (v0->f8->fc->f8 != g_104d1524));
    }
    return 0;
}
