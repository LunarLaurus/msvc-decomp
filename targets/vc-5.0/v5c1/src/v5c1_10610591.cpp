// 0x10610591 OPEN flags=/O2 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; };
extern int g_1065b038;
extern S1 *g_1065e3d4;
S1 *fn_1060f7dd(int);

S1 *fn_10610591(void)
{
    S1 *v0;

    if (!g_1065e3d4) {
        v0 = fn_1060f7dd(4);
        if (v0) {
            v0->f0 = (int)&g_1065b038;
            g_1065e3d4 = v0;
            return v0;
        }
        g_1065e3d4 = 0;
    }
    return g_1065e3d4;
}
