// 0x104256cd OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; int unk20; S3 *f24; char fn_104256cd(void); int fn_1045369a(void); };
struct S2 { S4 *f0; };
struct S3 { int unk0[15]; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 1; unsigned char f3e_2 : 6; unsigned char f3f_0 : 7; unsigned char f3f_7 : 1; };
struct S4 { S5 *f0; };
struct S5 { int unk0[9]; int f24; };

char S1::fn_104256cd(void)
{
    if (this->f0_0 == 4) {
        goto L104256ec;
    }
    do {
        if ((this->f0_0 == 0x10) || (this->f0_0 == 0x11)) {
            this->fn_1045369a();
            return 1;
        }
        if (this->f0_0 != 0x1a) {
            if (this->f0_0 == 0x19) {
                ((int (*)(void))this->f14->f0->f0->f24)();
                return 1;
            }
            return 0;
        }
        return 1;
L104256ec:
        ;
    } while (!this->f24->f3e_1 && !this->f24->f3f_7);
    return 1;
}
