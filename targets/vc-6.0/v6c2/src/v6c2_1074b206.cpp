// 0x1074b206 OPEN flags=/O2 /Gr /Ow size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SwMdTwoLevelJumpTable in the debug symbols of a later release of this program.
struct CASE { CASE *next; int unk4[2]; int fc; int f10; };
struct SWITCH { int unk0[9]; CASE *f24; };
extern int g_107ac0b0;

int fn_1074b206(SWITCH *sw)
{
    CASE *first = sw->f24;
    CASE *c;
    int last;
    int count = 0;

    for (c = sw->f24; c; c = c->next) {
        last = c->f10;
        count++;
    }
    if (count < 256 && count * 4 + (g_107ac0b0 ? 8 : 7) + 4 < (last - first->fc + 1) * 3)
        return 1;
    else
        return 0;
}
