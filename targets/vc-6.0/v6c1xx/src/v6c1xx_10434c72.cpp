// 0x10434c72 OPEN flags=/O2 size=26
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104dcb98;
extern int g_104d2104;

int fn_10434c72(void)
{
    return g_104d2104 < 0 ? 0 : ((S1 *)*(int *)((int)&g_104dcb98 + g_104d2104 * 32))->f8;
}
