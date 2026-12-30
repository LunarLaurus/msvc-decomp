// 0x10428852 OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; S1 *f4; unsigned int f8; };
extern int g_104bf6f4;
extern S1 *g_104c0578;
extern int g_104c06d8;
extern S1 *g_104c0830;
extern int g_104cd538;
int fn_104448f2(void);

void fn_10428852(void)
{
    S1 *v0;

    if (g_104cd538 < 0) {
        if (g_104bf6f4 > 0) {
            return;
        }
        if ((v0 = g_104c0578) != 0) {
            if (g_104c0578->f0) {
                if ((g_104c0830 != 0) || (g_104c06d8 != 0)) {
                    g_104c0830 = 0;
                    v0->f4 = 0;
                    v0->f0 = 0;
                    if (g_104c0578->f8 != 0) {
                        return;
                    }
                    g_104c0578 = 0;
                } else {
                    v0->f4 = v0->f0;
                    fn_104448f2();
                }
            }
            return;
        }
    }
}
