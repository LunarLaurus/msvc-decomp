// 0x104241c8 OPEN flags=/O2 size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; unsigned int f8; int fc; int fn_1049b15e(void); int fn_104241c8(void); };
extern int g_104cd488;

int S1::fn_104241c8(void)
{

    return (g_104cd488) ? this->fc & 0xffffff : (!(this->f8 & (-8))) ? this->fn_1049b15e() : this->f8 >> 3;
}
