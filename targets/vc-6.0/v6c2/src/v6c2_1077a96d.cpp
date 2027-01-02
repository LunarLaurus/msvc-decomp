// 0x1077a96d OPEN flags=/O2 /Gr /Ow size=174
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1077a9f3 to "__real@8@3ffe8000000000000000", which the symbol map does not hold cannot be resolved
// DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=0 bytes=85
// SchmdBlockNeedPreSchedule in the debug symbols of a later release of this program.
struct OPINFO { int f0; int f4; int unk8; };
struct TUPLE { TUPLE *next; unsigned f4; unsigned char f8; unsigned char f9; unsigned short fa; };
extern OPINFO *g_10799278;

__inline int Latency(unsigned op)
{
    return op < 0x144 ? g_10799278[op].f4 : 0;
}

__inline int Cycles(unsigned op)
{
    return op < 0x144 ? g_10799278[op].f0 : 0;
}

int fn_1077a96d(TUPLE *first, TUPLE *last)
{
    int count = 0;
    int floats = 0;
    int slow = 0;
    TUPLE *t;

    for (t = first; t != last; t = t->next) {
        if (t->f9 & 1) {
            count++;
            if ((t->fa & 0xf000) == 0x4000) {
                floats++;
                if (Latency(t->f4) < Cycles(t->f4))
                    slow++;
            }
        }
    }
    return slow >= 1 && floats > count * 0.5;
}
