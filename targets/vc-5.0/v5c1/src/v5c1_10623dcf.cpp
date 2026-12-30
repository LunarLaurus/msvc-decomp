// 0x10623dcf OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S4 *f0; int fn_10623dcf(int a); };
struct S2 { virtual void v0(void); virtual int v1(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S5 *f10; int fn_10623e18(int); };
struct S4 { int unk0; int f4; };
struct S5 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
extern S3 *g_1065c068;
extern int g_1065efc8;
extern S2 *g_1065f980;
int fn_106460be(int, int);

int S1::fn_10623dcf(int a)
{
    S2 *v0;

    v0 = g_1065f980;
    if (v0) {
        v0->v1();
    }
    if (!g_1065c068->f10->v2(this->f0->f4, a)) {
        fn_106460be(0x1d7, (int)&g_1065efc8);
        return 0;
    }
    g_1065c068->fn_10623e18(a);
    return 1;
}
