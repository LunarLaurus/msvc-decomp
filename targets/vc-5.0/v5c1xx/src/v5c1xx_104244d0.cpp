// 0x104244d0 OPEN flags=/O2 size=86
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4[14]; int f3c; int unk40; short unk44; unsigned short f46; int fn_104244d0(void); };
struct S2 { unsigned char f0; };
extern int g_104bf6f4;
extern int g_104bf700;
extern char g_104ccf74;
extern unsigned char g_104ccf78;
extern int g_104cf390;
int fn_1042457d(short, short);

int S1::fn_104244d0(void)
{
    if (!(8 & g_104ccf78) && ((*(char *)((int)&g_104bf700 + g_104bf6f4 * 2) & 2) || (g_104ccf74 & 4))) {
        goto L1042451d;
    }
    do {
        this->f46 = fn_1042457d(this->f46, *(short *)((int)&g_104cf390 + this->f0->f0 * 4));
        return 0;
L1042451d:
        ;
    } while (this->f3c != 0);
    return 2;
}
