// 0x1046eec2 OPEN flags=/O2 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; int fn_1046eec2(void); };
extern char g_104cf007;
int fn_1040137b(S1 *);

int S1::fn_1046eec2(void)
{
    if (this->f0 == 0x106) {
        return g_104cf007;
    }
    return fn_1040137b(this);
}
