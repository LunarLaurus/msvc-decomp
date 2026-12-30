// 0x106190e0 OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; unsigned char f4; unsigned char f5_0 : 1; unsigned char f5_1 : 7; };
struct S2 { int f0; int unk4; unsigned char f8_0 : 4; unsigned char f8_4 : 1; unsigned char f8_5 : 3; unsigned char f9; };
extern int g_1065a004;
extern S1 *g_1065a050;
extern int g_1065e3ec;
int fn_106460be(int, int);
int fn_1064ea5f(void);

void fn_106190e0(char p1)
{
    if (!g_1065a050->f5_0) {
        g_1065a050->f4 = p1;
        if (p1 != 0xf) {
L106190ff:
            if ((g_1065a004 == 0) && (g_1065a050->f0->f0 != 0)) {
                if ((g_1065a050->f0->f0 == g_1065e3ec) && !(g_1065a050->f0->f9 & 0x3f)) {
                    g_1065a050->f0->f9 = (g_1065a050->f0->f9 & 0xda) | 0x1a;
                }
                g_1065a050->f0->f8_4 = 0;
                g_1065a050->f0->f8_4 = 1;
            }
            g_1065a050->f5_0 = 1;
            return;
        }
    }
    fn_106460be(0x198, fn_1064ea5f());
    goto L106190ff;
}
