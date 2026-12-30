// 0x10624c36 OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { unsigned char f0; char f1; };
struct S2 { int fn_10601026(void); };
extern char g_1065db78;
extern S1 *g_1066da74;
extern int g_1066da78;
extern "C" __declspec(dllimport) S1 *_getcwd(S1 *, int);

S1 *fn_10624c36(void)
{
    S1 *v0;

    v0 = g_1066da74;
    g_1066da74 = (S1 *)((int)g_1066da74 + 0x100);
    if ((int)(S1 *)((int)v0 + 0x100) > (unsigned int)g_1066da78) {
        goto L1063e211;
    }
    for (; ; ((S2 *)&g_1066da74)->fn_10601026()) {
        if (g_1065db78 == 0) {
            return _getcwd(v0, 0x100);
        }
        v0->f0 = 0x2e;
        v0->f1 = 0;
        return v0;
L1063e211:
        ;
    }
    return 0;
}
