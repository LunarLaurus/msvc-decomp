// 0x10446e16 OPEN flags=/O2 size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; char f1; };
struct S2 { int fn_10406c22(void); };
extern char g_104d1d28;
extern S1 *g_104e45f0;
extern int g_104e45f4;
extern "C" __declspec(dllimport) S1 *_getcwd(S1 *, int);

S1 *fn_10446e16(void)
{
    S1 *v0;

    v0 = g_104e45f0;
    g_104e45f0 = (S1 *)((int)g_104e45f0 + 0x100);
    if ((int)(S1 *)((int)v0 + 0x100) > (unsigned int)g_104e45f4) {
        goto L10446e50;
    }
    while (1) {
        if (g_104d1d28 != 0) {
            v0->f0 = 0x2e;
            v0->f1 = 0;
            return v0;
        }
        return _getcwd(v0, 0x100);
L10446e50:
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    return 0;
}
