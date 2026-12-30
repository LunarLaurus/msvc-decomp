// 0x1072e7e4 OPEN flags=/O2 /Gr /Ow /Zp1 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; };
extern S1 *g_1079a1cc;
extern int g_1079a1d8;
extern int g_107a9110;
int fn_1076a8ea(int, int);

void fn_1072e7e4(S1 *a)
{
    if (a->f0 != (int)((int)&g_1079a1d8)) {
        fn_1076a8ea((int)&g_107a9110, 0x6e3);
    }
    g_1079a1cc = a;
}
