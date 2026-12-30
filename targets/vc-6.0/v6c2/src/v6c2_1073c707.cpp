// 0x1073c707 OPEN flags=/O2 /Gr /Ow /Zp1 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern short g_107991c8;
extern int g_1079f270;
int fn_107214c0(int);

void fn_1073c707(S1 *a)
{
    if (g_1079f270) {
        g_107991c8 += (short)fn_107214c0(a->f1c);
    }
}
