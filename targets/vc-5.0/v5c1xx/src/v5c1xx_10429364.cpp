// 0x10429364 OPEN flags=/O2 size=25
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; int fn_10429364(void); };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; char unk24; unsigned char f25; };
struct S3 { S4 *f0; int unk4; int unk8; int fc; };
struct S4 { int unk0[11]; char unk2c; unsigned char f2d_0 : 6; unsigned char f2d_6 : 1; unsigned char f2d_7 : 1; };

int S1::fn_10429364(void)
{
    if (*(char *)((char *)this->f8 - 8) != 0x18) {
        return ((unsigned char)~this->f8->f25 >> 6) & 1;
    }
    if (this->f8->f8->fc) {
        do {
            return 0;
L104687f6:
            ;
        } while (this->f8->f8->f0->f2d_6);
        return 1;
    }
    goto L104687f6;
}
