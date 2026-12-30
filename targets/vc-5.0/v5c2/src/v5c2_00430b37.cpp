// 0x00430b37 OPEN flags=/O2 /Gr /Ow /Zp1 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_00493098;

void fn_00430b37(int a, S1 *b)
{
    int v0;

    if (a) {
        v0 = g_00493098;
        g_00493098 = a;
        b->f8 = v0;
    }
}
