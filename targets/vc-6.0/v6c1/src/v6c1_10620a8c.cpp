// 0x10620a8c OPEN flags=/O2 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10620aa0(void); int fn_10620a8c(void); };
extern int g_1066c86c;
int fn_106424f2(int, int, int);

int S1::fn_10620a8c(void)
{
    int v0;
    int v1;

    v0 = this->fn_10620aa0();
    g_1066c86c = v0;
    if (v0 != (-1)) {
        v1 = v0;
    } else {
        v1 = fn_106424f2(0x52, 0x153, 0);
    }
    return v1;
}
