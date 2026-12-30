// 0x1043313b OPEN flags=/O2 size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned int f8; unsigned int fc_0 : 24; unsigned int fc_24 : 8; int fn_1043313b(void); int fn_104956f0(void); };
extern char g_104d2078;

int S1::fn_1043313b(void)
{
    if (g_104d2078) {
        return this->fc_0;
    }
    return this->f8 & -8 ? this->f8 >> 3 : this->fn_104956f0();
}
