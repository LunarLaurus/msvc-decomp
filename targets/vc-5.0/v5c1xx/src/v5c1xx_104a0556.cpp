// 0x104a0556 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S2 *fn_1040d2a9(int); };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { S4 *fn_1048ed7e(int); };
struct S5 { S6 *f0; };
struct S6 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual S1 *v3(int, int); };
extern S5 *g_104cc528;
extern unsigned int g_104ccb1c;
extern S4 *g_104cdc64;

void fn_104a0556(void)
{
    S3 *v3;
    int v95;
    S1 *v0;
    S4 *v4;

    if (!g_104cdc64) {
        v95 = g_104ccb1c;
        v0 = g_104cc528->f0->v3(v95, 1);
        v4 = (((v0) ? v0->fn_1040d2a9(1) : 0)->f0)->f10;
        g_104cdc64 = v4;
        g_104cdc64 = (v4->fn_1048ed7e(0x100));
    }
}
