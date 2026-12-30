// 0x1044a92e OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual int v6(int); };
extern int g_104d1b1c;
extern int g_104d1d67;
extern S1 *g_104e62ec;
int fn_10488c94(int, int);

char fn_1044a92e(void)
{
    int v0;

    v0 = g_104d1b1c;
    if (v0) {
        if (g_104e62ec->f10->v6(v0)) {
            return 1;
        }
        fn_10488c94(0x1d7, (int)&g_104d1d67);
        return 0;
    } else {
        return 1;
    }
}
