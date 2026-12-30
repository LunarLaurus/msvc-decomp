// 0x10607b04 OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; unsigned short f30; void fn_10607b04(void); };
struct S2 { unsigned char f0; };
extern int g_106638a0[];
extern int g_10663e68;
int fn_1060d777(short, short);
int fn_106460be(int, int, int);

void S1::fn_10607b04(void)
{
    short v3;

    if (this->f20 != 0) {
        fn_106460be(0x274, this->f24, g_106638a0[this->f0->f0]);
    } else {
        v3 = *(short *)((int)&g_10663e68 + this->f0->f0 * 4);
        if (this->f30 == 0) {
            this->f30 = v3;
        } else {
            this->f30 = fn_1060d777(this->f30, v3);
        }
        return;
    }
}
