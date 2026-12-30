// 0x1062f76f OPEN flags=/O2 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; int fn_1062f76f(void); };
extern char g_10664977;
int fn_106057b3(S1 *);

int S1::fn_1062f76f(void)
{
    if (this->f0 == 0x106) {
        return g_10664977;
    }
    return fn_106057b3(this);
}
