// 0x1070d31f OPEN flags=/O2 /Gr /Ow size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// HshGetKey in the debug symbols of a later release of this program.
struct TUPLE;
extern TUPLE *g_10799620[];
unsigned fn_1070d368(TUPLE *);

unsigned fn_1070d31f(unsigned key, unsigned type)
{
    unsigned hash = ((type & 0xfff) + key) % 101;
    int i;

    for (i = 0; g_10799620[i]; i++)
        hash = (fn_1070d368(g_10799620[i]) + hash) % 101;
    return hash;
}
