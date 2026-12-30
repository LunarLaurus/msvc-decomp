// 0x1041137e OPEN flags=/O2 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; S2 *f4; int fn_1041137e(void); };
struct S2 { unsigned char f0; };
extern unsigned char g_104c4c80[];
extern unsigned char g_104c4cc8[];

int S1::fn_1041137e(void)
{
    return this ? this->f4 != 0 ? g_104c4c80[this->f4->f0 & 0x77] : g_104c4cc8[(this->f0 >> 5) & 0x7e] : 0;
}
