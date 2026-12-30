// 0x1041e6fb OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int fn_1041e720(S1 *); int fn_1049a438(S1 *); };
extern S2 *g_104cc528;

void __stdcall fn_1041e6fb(S1 *a)
{
    char v0;

    v0 = a->f0;
    if (v0 != 0xf) {
        if (v0 == 4) {
            g_104cc528->fn_1041e720(a);
            return;
        }
        if (v0 == 0x17) {
            g_104cc528->fn_1049a438(a);
        }
        return;
    } else {
        return;
    }
}
