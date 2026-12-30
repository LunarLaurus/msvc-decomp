// 0x10758c2d OPEN flags=/O2 /Gr /Ow size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_107a5768;
extern int g_107a5a54;
extern int g_107a5a5c;
extern int g_107a5a64;
extern int g_107a5a6c;
extern int g_107a5a74;
extern int g_107ac0d8;
extern int g_107ac0dc;
extern int g_107ac0e0;
extern int g_107ac0e4;
extern int g_107ac0e8;
extern int g_107ac0ec;

int fn_10758c2d(void)
{
    if (g_107ac0dc) {
        return (int)&g_107a5768;
    }
    if (g_107ac0e0) {
        return (int)&g_107a5a74;
    }
    return g_107ac0d8 ? (int)&g_107a5a6c : g_107ac0e8 ? (int)&g_107a5a64 : g_107ac0ec ? (int)&g_107a5a5c : g_107ac0e4 != 0 ? (int)&g_107a5a54 : 0;
}
