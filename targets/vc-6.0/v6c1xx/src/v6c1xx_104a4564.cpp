// 0x104a4564 OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; };
extern S1 *g_104d2c40;
extern char g_104d2ca0;
int fn_10428310(void);

void fn_104a4564(void)
{
    if (g_104d2ca0 == 0) {
        if (!g_104d2c40) {
            return;
        }
        while (1) {
            if (g_104d2c40->f0 != 0xd) {
                if (!(!g_104d2c40 || (g_104d2c40->f0 != 0x12))) {
                    fn_10428310();
                    fn_10428310();
                }
                return;
            }
            fn_10428310();
            if (g_104d2c40 == 0) {
                break;
            }
        }
    }
}
