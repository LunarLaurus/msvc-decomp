// 0x1060c9eb OPEN flags=/O2 size=86
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4[9]; int f28; int unk2c; short unk30; unsigned short f32; int fn_1060c9eb(void); };
struct S2 { unsigned char f0; };
extern int g_1065416c;
extern int g_10654178;
extern unsigned char g_1065eddc;
extern unsigned char g_1065ede0;
extern int g_10663e68;
int fn_1060ca41(short, short);

int S1::fn_1060c9eb(void)
{
    if (!(g_1065ede0 & 8) && ((*(char *)((int)&g_10654178 + g_1065416c * 2) & 2) || (g_1065eddc & 4))) {
        goto L1060ca38;
    }
    do {
        this->f32 = fn_1060ca41(this->f32, *(short *)((int)&g_10663e68 + this->f0->f0 * 4));
        return 0;
L1060ca38:
        ;
    } while (this->f28 != 0);
    return 2;
}
