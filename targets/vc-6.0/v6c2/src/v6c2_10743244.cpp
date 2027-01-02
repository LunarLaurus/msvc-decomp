// 0x10743244 OPEN flags=/O2 /Gr /Ow size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// The name is from the debug symbols of a later release of this program.
struct WARN { short number; short level; };
extern int g_1079f420;
extern WARN g_1079f424[];
int GetWarnLevel(int number)
{
    int i;
    for (i = 0; i < g_1079f420; i++) {
        if (g_1079f424[i].number == number) {
            return g_1079f424[i].level;
        }
    }
    return 0;
}
