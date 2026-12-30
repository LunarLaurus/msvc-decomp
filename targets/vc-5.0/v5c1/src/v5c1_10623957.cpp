// 0x10623957 OPEN flags=/O2 size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; char f1e; };
extern S1 *g_10654dd4;
extern int g_106550c8;
extern int g_1065f39c;
int fn_106460be(int, int, int);
int fn_1060f8cd(int, int);
int fn_1061f029(int, int);

void fn_10623957(void)
{
    S1 *v0;
    S1 *v1;

    if ((g_10654dd4->f1e & 1)) {
        fn_106460be(0x1ea, 0x4c, 0xa7);
    }
    fn_1060f8cd(0x8f, 0);
    v0 = g_10654dd4;
    v0->f4 |= 0x10;
    v1 = g_10654dd4;
    v1->f4 |= 1;
    g_1065f39c++;
    fn_1061f029((int)&g_106550c8, 0x1a);
}
