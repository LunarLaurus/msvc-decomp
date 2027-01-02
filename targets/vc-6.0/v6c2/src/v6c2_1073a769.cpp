// 0x1073a769 OPEN flags=/O2 /Gr /Ow size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SchNeedSchedule in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; };
extern int g_1079f270;
int fn_1077a96d(TUPLE *, TUPLE *);

int fn_1073a769(TUPLE *first, TUPLE *end)
{
    TUPLE *t;
    int count = 0;

    if (g_1079f270 && !fn_1077a96d(first, end))
        return 0;
    if (first->f4 == 0x1b5)
        return 0;
    for (t = first; t != end; t = t->next) {
        if (t->f9 & 1)
            count++;
        if (count >= 2)
            return 1;
    }
    return 0;
}
