// 0x1044d103 OPEN flags=/O2 size=133
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int fn_1044d188(int); };
struct S2 { int unk0; int unk4; unsigned char f8; };
extern int g_104bf6f4;
extern int g_104bf700;
extern unsigned char g_104c0adc;
extern int g_104c13d0[];
extern S1 *g_104cc528;
extern int g_104ccf78;
extern int g_104cd580;
extern int g_104cd5c4;
int fn_104918e0(int);

void fn_1044d103(void)
{
    if (g_104ccf78 & 0x12000000) {
        fn_104918e0(0x3ba);
    }
    if ((g_104cc528->f4->f8 != 0) && (g_104cc528->f4->f8 != 0xff)) {
        fn_104918e0(0x3b7);
    }
    if (g_104c13d0[g_104cd580] == 2) {
        fn_104918e0(0x37e);
    }
    *(char *)((int)&g_104bf700 + g_104bf6f4 * 2) |= 0x48;
    g_104ccf78 |= 0x10000000;
    g_104c0adc++;
    g_104cc528->fn_1044d188(0);
    g_104cd5c4 = 0;
}
