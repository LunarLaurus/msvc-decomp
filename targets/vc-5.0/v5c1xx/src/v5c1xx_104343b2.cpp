// 0x104343b2 OPEN flags=/O2 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_104343c6(void); int fn_104343b2(void); };
extern int g_104c5388;
int fn_104919ab(int, int, int);

int S1::fn_104343b2(void)
{
    int v0;
    int v1;

    v0 = this->fn_104343c6();
    g_104c5388 = v0;
    if (v0 != (-1)) {
        v1 = v0;
    } else {
        v1 = fn_104919ab(0x52, 0x153, 0);
    }
    return v1;
}
