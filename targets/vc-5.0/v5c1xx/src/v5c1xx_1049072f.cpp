// 0x1049072f MATCH flags=/O2 size=84
struct S1;
struct S1 { int unk0; int f4; int f8; };
extern S1 *g_104c4ee8;
extern int g_104c5384;
extern int g_104cc22c;
int fn_104205cf(void);
int fn_104420bf(int, int, int);

int fn_1049072f(int a)
{

    if (g_104cc22c) {
        fn_104205cf();
    }
    if (g_104c5384 == 1) {
        fn_104420bf(9, a, 0);
        goto out;
    }
    if (g_104c5384 == 2) {
        a = g_104c4ee8->f8;
        g_104c4ee8 = (S1 *)(((int)g_104c4ee8 + g_104c4ee8->f4) + 0xc);
    }
out:
    return a;
}
