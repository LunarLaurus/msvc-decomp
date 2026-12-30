// 0x10610b12 OPEN flags=/O2 size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int unk0; int unk4; unsigned int f8; int fc; int fn_10610b12(void); int fn_1064bd6f(void); };
extern char g_1065dec4;

int S1::fn_10610b12(void)
{
    if (g_1065dec4) {
        return this->fc & 0xffffff;
    }
    return this->f8 & -8 ? this->f8 >> 3 : this->fn_1064bd6f();
}
