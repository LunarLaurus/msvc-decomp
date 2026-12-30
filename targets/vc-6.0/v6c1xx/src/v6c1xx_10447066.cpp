// 0x10447066 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int fn_10406c22(void); };
struct S2 { int f0; int f4; int f8; int fn_10447066(void); };
extern int g_104e4550;
extern int g_104e4554;

int S2::fn_10447066(void)
{
    int v0;
    int v1;

    this->f8 = 0x400;
    v0 = g_104e4550;
    g_104e4550 += 0x3000;
    if ((unsigned int)(v0 + 0x3000) <= (unsigned int)g_104e4554) {
        v1 = v0 + 0x3000;
    } else {
        v1 = ((S1 *)&g_104e4550)->fn_10406c22();
    }
    this->f0 = v0;
    this->f4 = 0;
    return v1;
}
