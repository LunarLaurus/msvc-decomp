// 0x00431e16 OPEN flags=/O2 /Gr /Ow /Zp1 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern short g_0049306e;
extern int g_0049321c;
int fn_00417aa0(int);

void fn_00431e16(S1 *a)
{
    if (g_0049321c) {
        g_0049306e += (short)fn_00417aa0(a->f1c);
    }
}
