// 0x10447d2f OPEN flags=/O2 size=84
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; S1 *f4; };
extern unsigned char g_104c0adc;
extern int g_104c33e8;
extern int g_104ccf74;
extern int g_104ccf78;
extern unsigned char g_104ccf7c;
extern int g_104cd538;
char fn_10406784(int);
int fn_10415c4c(int);
S2 *fn_104165aa(int, int);
int fn_10447d83(int);

void fn_10447d2f(S1 *p1)
{
    int v2;

    if (g_104c0adc != 0) {
        goto L1047a583;
    }
L10447d3e:
    for (v2 = 0; ; v2 = 4) {
        fn_104165aa(g_104c0adc * 4 + (int)&g_104c33e8, v2)->f4 = p1;
        if (fn_10406784(p1->f10) & -0x80) {
            fn_10415c4c(fn_10447d83(p1->f10));
            return;
        }
        return;
L1047a583:
        if ((g_104cd538 >= 0) || (0x10000000 & g_104ccf78) || ((!(!(g_104ccf78 & 0x40000000) || (g_104ccf7c & 8)) && !(g_104ccf74 & 0x200)) || (g_104ccf7c & 0x50))) {
            goto L10447d3e;
        }
    }
}
