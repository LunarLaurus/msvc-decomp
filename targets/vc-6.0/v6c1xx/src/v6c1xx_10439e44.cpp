// 0x10439e44 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; unsigned char fn_10439e44(void); };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; char unk2c; unsigned char f2d; };
struct S3 { S4 *f0; int unk4; short unk8; char fa; };
struct S4 { int unk0[13]; char unk34; unsigned char f35_0 : 6; unsigned char f35_6 : 1; unsigned char f35_7 : 1; };

unsigned char S1::fn_10439e44(void)
{
    return (*(char *)((char *)this->f8 - 8) & 0x1f) != 0x1a ? ((unsigned char)~this->f8->f2d >> 6) & 1 : (this->f8->fc->fa == 0) && !this->f8->fc->f0->f35_6;
}
