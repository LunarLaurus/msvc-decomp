// 0x106148b1 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int fn_10601026(void); };
struct S2 { int f0; int f4; int f8; int fn_106148b1(void); };
extern int g_1066da14;
extern int g_1066da18;

int S2::fn_106148b1(void)
{
    int v0;
    int v1;

    this->f8 = 0x400;
    v0 = g_1066da14;
    g_1066da14 += 0x3000;
    if ((unsigned int)(v0 + 0x3000) <= (unsigned int)g_1066da18) {
        v1 = v0 + 0x3000;
    } else {
        v1 = ((S1 *)&g_1066da14)->fn_10601026();
    }
    this->f0 = v0;
    this->f4 = 0;
    return v1;
}
