// 0x1043ceb0 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual int v6(int); };
extern S1 *g_104cb000;
extern int g_104ccaf0;
extern int g_104cd170;
int fn_104918e0(int, int);

int fn_1043ceb0(void)
{
    int v0;

    v0 = g_104ccaf0;
    if (v0) {
        if (g_104cb000->f10->v6(v0)) {
            return 1;
        }
        fn_104918e0(0x1d7, (int)&g_104cd170);
        return 0;
    } else {
        return 1;
    }
}
