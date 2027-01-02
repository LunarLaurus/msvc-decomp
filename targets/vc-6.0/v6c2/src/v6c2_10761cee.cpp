// 0x10761cee OPEN flags=/O2 /Gr /Ow size=169
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LoptCalcBlockLength in the debug symbols of a later release of this program.
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[15]; union { __int64 value; struct { int f18; TUPLE *f1c; }; }; int unk20[2]; TUPLE *f28; };
extern TUPLE *g_1079f0ec;
void fn_10702120(TUPLE *, TUPLE *);
int fn_1070186d(unsigned);
TUPLE *fn_10701bcd(int, __int64);
TUPLE *fn_10762cbb(TUPLE *, int, TUPLE *);
TUPLE *fn_1070b338(int, int, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
__int64 fn_10743ad8(__int64, __int64);

TUPLE *fn_10761cee(TUPLE *loop, TUPLE *block, __int64 step)
{
    TUPLE *count = loop->f28;
    TUPLE *t;

    if (count->f8 == 7)
        return fn_10701bcd(0x2004, fn_10743ad8(count->value, step));
    t = fn_10762cbb(loop, 0x2004, block);
    if (step > 0 && !(step - 1 & step))
    {
        step = fn_1070186d((unsigned)step);
        t = fn_1070b338(0x171, 0x2004, t, fn_10701bcd(0x2004, step), fn_10702120, g_1079f0ec);
    } else
        t = fn_1070b338(0x16f, 0x2004, t, fn_10701bcd(0x2004, step), fn_10702120, g_1079f0ec);
    return t->f1c;
}
