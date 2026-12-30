// 0x1041d3c8 OPEN flags=/O2 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; };
struct S2 { unsigned char f0; };
extern unsigned char g_104c0adc;
extern int g_104cc52c[];
extern int g_104ccf74;
extern int g_104ccf78;
extern unsigned char g_104ccf7c;
extern int g_104cd538;
extern int g_104cd680[];

void fn_1041d3c8(S2 *p1)
{
    int v6;
    S1 *v4;
    int v2;
    int v5;

    if (g_104c0adc != 0) {
        goto L10461785;
    }
L1041d3d5:
    for (v2 = 0; 1; v2 = 4) {
        if (v2 == (v6 = 0)) {
            v4 = (S1 *)(p1 + 8);
            v4->f4 = g_104cc52c[v5 = g_104cd680[p1->f0]];
            g_104cc52c[v5] = (int)v4;
        }
        return;
L10461785:
        if ((g_104cd538 >= 0) || (g_104ccf78 & 0x10000000) || ((g_104ccf78 & 0x40000000) && (!(g_104ccf7c & 8) && !(g_104ccf74 & 0x200))) || (g_104ccf7c & 0x50)) {
            goto L1041d3d5;
        }
    }
}
