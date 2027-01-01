// 0x00435c01 OPEN flags=/O2 /Gr /Ow size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct REC { char pad[0x50]; };
extern int g_00491100[];
extern void *g_00491180[];
extern REC g_00494758[];
REC *fn_00435c01(void *key)
{
    int i;
    int *p;
    for (p = g_00491100; (i = *p++) != 0; ) {
        if (g_00491180[i] == key) {
            return &g_00494758[i];
        }
    }
    return g_00494758;
}
