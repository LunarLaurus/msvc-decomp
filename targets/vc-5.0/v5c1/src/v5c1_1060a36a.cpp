// 0x1060a36a OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; unsigned int f2c_0 : 1; unsigned int f2c_1 : 31; void fn_1060a36a(S2 *); };
struct S2 { unsigned short f0; short unk2; int unk4; int f8; };
struct S3 { unsigned char f0_0 : 3; unsigned char f0_3 : 5; };
int fn_106460be(int, int);

void S1::fn_1060a36a(S2 *p1)
{
    if (this->f4 != 0) {
        if (!p1->f8 && (this->f8->f0_0 == 2)) {
            fn_106460be(0x57, this->f24);
            this->f2c_0 = 1;
            p1->f8 = 1;
        }
        if (this->f8->f0_0 == 4) {
            fn_106460be(0x5a, this->f24);
            this->f2c_0 = 1;
            p1->f0 = 1;
            p1->f8 = 0;
        }
        return;
    }
}
