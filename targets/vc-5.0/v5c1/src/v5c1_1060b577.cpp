// 0x1060b577 OPEN flags=/O2 size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned int f8; unsigned int fc_0 : 24; unsigned int fc_24 : 8; int fn_1060b577(void); int fn_1064d75c(void); };
extern int g_1065f2e0;

int S1::fn_1060b577(void)
{
    return g_1065f2e0 ? this->fc_0 : !(this->f8 & -8) ? this->fn_1064d75c() : this->f8 >> 3;
}
