// 0x1061fc85 OPEN flags=/O2 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_1061fc99(void); int fn_1061fc85(void); };
extern int g_10657e38;
int fn_10646189(int, int, int);

int S1::fn_1061fc85(void)
{
    int v0;
    int v1;

    v0 = this->fn_1061fc99();
    g_10657e38 = v0;
    if (v0 != (-1)) {
        v1 = v0;
    } else {
        v1 = fn_10646189(0x52, 0x153, 0);
    }
    return v1;
}
