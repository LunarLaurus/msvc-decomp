// 0x10425699 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104befd8;
extern int g_104cd538;

int fn_10425699(int p1)
{
    return g_104cd538 < 0 ? 0 : p1 == ((S1 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f8;
}
