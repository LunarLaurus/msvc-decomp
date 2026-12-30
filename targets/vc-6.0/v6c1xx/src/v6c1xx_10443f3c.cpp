// 0x10443f3c OPEN flags=/O2 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10443f50(void); int fn_10443f3c(void); };
extern int g_104e33a8;
int fn_10488d3b(int, int, int);

int S1::fn_10443f3c(void)
{
    int v0;
    int v1;

    v0 = this->fn_10443f50();
    g_104e33a8 = v0;
    if (v0 != (-1)) {
        v1 = v0;
    } else {
        v1 = fn_10488d3b(0x52, 0x153, 0);
    }
    return v1;
}
