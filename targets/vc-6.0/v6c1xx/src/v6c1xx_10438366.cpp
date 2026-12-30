// 0x10438366 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; short unk4; short f6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; void fn_10438366(S2 *); };
struct S2 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S4 *f14; int unk18; int unk1c; int unk20; S5 *f24; short f28; int fn_104344af(int); };
struct S3 { int unk0[14]; short f38; };
struct S4 { int unk0; short f4; };
struct S5 { int unk0[11]; short f2c; };
extern short g_104d2128;

void S1::fn_10438366(S2 *p1)
{
    if (p1->f0_0 != 0x1c) {
        while (1) {
            if (p1->f0_0 == 4) {
                this->f6 = p1->f24->f2c;
                return;
            }
            if (p1->f0_0 == 0x19) {
                this->f6 = p1->f14->f4;
                return;
            }
            if (p1->f0_0 != 7) {
                if (p1->f0_0 != 8) {
                    return;
                }
            }
            if (p1->f28 == 0) {
                p1->fn_104344af(7);
            }
            this->f6 = p1->f28;
            if (this->f0_0 == 4) {
                this->f24->f38 = g_104d2128;
            }
            return;
L1047a63a:
            if (!p1) {
                return;
            }
            if (p1->f0_0 == 0x1c) {
                break;
            }
        }
    }
    goto L1047a63a;
}
