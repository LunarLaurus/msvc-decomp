// 0x10444539 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_104e6334;
int fn_10444573(void);
int fn_10444c80(int, int);
int fn_104442f2(void);

int __stdcall fn_10444539(int a, int b, char c)
{
    int v3;

    v3 = fn_10444573();
    if (v3) {
            return v3;
        goto L1048578e;
    }
    g_104e6334 = c;
    v3 = fn_10444c80(a, b);
    if (fn_104442f2()) {
        goto L1048578e;
    }
    for (;;) {
        return v3;
L1048578e:
        v3 = 1;
    }
}
