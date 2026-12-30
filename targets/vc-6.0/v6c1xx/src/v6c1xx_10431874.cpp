// 0x10431874 OPEN flags=/O2 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int fn_1043189b(S1 *); int fn_10493f71(S1 *); };
extern S2 *g_104d1534;

void __stdcall fn_10431874(S1 *a)
{
    char v0;
    char v1;

    v0 = a->f0;
    v1 = v0 & 0x1f;
    if (v1 != 0xf) {
        if (v1 == 4) {
            g_104d1534->fn_1043189b(a);
            return;
        }
        if (v1 == 0x19) {
            g_104d1534->fn_10493f71(a);
        }
        return;
    } else {
        return;
    }
}
