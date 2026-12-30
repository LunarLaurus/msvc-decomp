// 0x10607cd0 OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; char f8; char unk9; short unka; int fc; int f10; };
struct S2 { int fn_10601026(void); };
struct S3 { int fn_10606299(S1 *); int fn_10607cd0(int a); };
extern int g_10652c4c;
extern int g_106692e0;
extern S1 *g_1066da54;
extern int g_1066da58;

int S3::fn_10607cd0(int a)
{
    S1 *v0;
    S1 *v1;

    v0 = g_1066da54;
    g_1066da54 = (S1 *)((char *)g_1066da54 + 0x14);
    if ((unsigned int)((int)v0 + 0x14) > (unsigned int)g_1066da58) {
        ((S2 *)&g_1066da54)->fn_10601026();
    }
    if (v0) {
        v0->f4 = 0;
        v0->f8 = 1;
        v0->fc = 0;
        v0->f10 = a;
        v0->f0 = (int)&g_10652c4c;
        v1 = v0;
    } else {
        v1 = 0;
    }
    if (a) {
        g_106692e0 = a;
    }
    return this->fn_10606299(v1);
}
