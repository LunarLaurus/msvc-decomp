// 0x1042c2d1 OPEN flags=/O2 size=112
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; S1 *f18; };
extern int g_104d1bc8;
extern S1 *g_104d2c90;
int fn_104271a1(int, int);
int fn_10428d1d(int, int);
int fn_1042a0fa(int);
int fn_1044c345(int);
int fn_1044c35c(S1 *, int, int);

void fn_1042c2d1(void)
{
    S1 *v0;
    int v2;

    if ((v0 = g_104d2c90) != 0) {
        do {
            if (v2 = fn_1044c345(v0->f10)) {
                fn_1042a0fa(v0->f14);
                g_104d1bc8 |= 0x8000;
                fn_1044c35c(v0, v2, 2);
                fn_104271a1(0x3a, fn_10428d1d(v0->f10, 0));
                g_104d1bc8 &= -0x18001;
            }
        } while ((v0 = v0->f18) != 0);
        return;
    }
}
