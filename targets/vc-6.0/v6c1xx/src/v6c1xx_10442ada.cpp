// 0x10442ada OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int f4; int f8; };
extern int g_104d13e0;
extern int g_104d1b4c;
extern unsigned char g_104d1d5a;
extern S1 *g_104d46a8;
int fn_104011f5(void);
int fn_1042a817(int, int);
int fn_104439f2(void);
int fn_10443a52(void);
int fn_10443a66(void);
int fn_104b5122(void);
void fn_104992fe(void);

S1 *fn_10442ada(void)
{
    S1 *v0;
    S1 *v1;

    fn_104439f2();
    fn_10443a52();
    fn_10443a66();
    if (g_104d1d5a != 0) {
        fn_104b5122();
    }
    if ((v0 = g_104d46a8)->f4 == 0) {
        v0->f8 = g_104d13e0;
        g_104d13e0 = fn_104011f5();
        v0->f0 = 0;
    }
    v0->f4++;
    fn_1042a817(g_104d1b4c, (int)fn_104992fe);
    g_104d1b4c = 0;
    if (--(v1 = g_104d46a8)->f4 == 0) {
        g_104d13e0 = v1->f8;
        v1->f0 = 1;
    }
    return v1;
}
