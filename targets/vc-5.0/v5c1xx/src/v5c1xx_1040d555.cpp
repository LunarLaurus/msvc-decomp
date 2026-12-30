// 0x1040d555 OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4[12]; int f34; int f38; int unk3c; int unk40; unsigned short f44; void fn_1040d555(void); };
struct S2 { unsigned char f0; };
extern int g_104cf390;
extern unsigned int g_104d3d10[];
int fn_10445ea4(short, short);
int fn_104918e0(int, int, int);

void S1::fn_1040d555(void)
{
    short v3;

    if (this->f34 != 0) {
        fn_104918e0(0x274, this->f38, g_104d3d10[this->f0->f0]);
    } else {
        v3 = *(short *)((int)&g_104cf390 + this->f0->f0 * 4);
        if (this->f44 == 0) {
            this->f44 = v3;
        } else {
            this->f44 = fn_10445ea4(this->f44, v3);
        }
        return;
    }
}
