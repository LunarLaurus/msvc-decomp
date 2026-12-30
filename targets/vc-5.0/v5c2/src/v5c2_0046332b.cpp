// 0x0046332b OPEN flags=/O2 /Gr /Ow /Zp1 size=17
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern short g_0049306e;
int fn_00417aa0(int);

int fn_0046332b(S1 *a)
{
    if (g_0049306e <= 6) {
        return 0;
    }
    return (fn_00417aa0(a->f1c) + (g_0049306e)) > 8;
}
