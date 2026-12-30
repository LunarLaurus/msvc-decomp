// 0x10611f6c OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_1066eb18;
int fn_10611fa6(void);
int fn_106124dc(int, int);
int fn_1062099d(void);

int __stdcall fn_10611f6c(int a, int b, char c)
{
    int v3;

    v3 = fn_10611fa6();
    if (v3) {
        goto L10444570;
    }
    g_1066eb18 = c;
    v3 = fn_106124dc(a, b);
    if (fn_1062099d()) {
        goto L1048578e;
    }
L1044456d:
L10444570:
    return v3;
L1048578e:
    v3 = 1;
    goto L1044456d;
}
