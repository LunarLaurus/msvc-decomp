// 0x10433722 OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104d2104;
extern int g_104dcb98;

char fn_10433722(int p1)
{
    if (g_104d2104 < 0) {
        return 0;
    }
    return p1 == ((S1 *)*(int *)((int)&g_104dcb98 + g_104d2104 * 32))->f8;
}
