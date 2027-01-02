// 0x107430c4 OPEN flags=/O2 /Gr /Ow size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RdrUnsafeQuestionArm in the debug symbols of a later release of this program.
struct TUPLE { int unk0[2]; unsigned char f8; char unk9[3]; TUPLE *fc; };
int fn_10727567(TUPLE *);
int fn_10743106(TUPLE *);

int fn_107430c4(TUPLE *t)
{
    if (!t)
        return 0;
    if ((1 << t->f8) & 0xffe) {
        if (fn_10727567(t))
            return 1;
    } else {
        for (; t; t = t->fc) {
            if (fn_10743106(t))
                return 1;
        }
    }
    return 0;
}
