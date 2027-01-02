// 0x10701e85 OPEN flags=/O2 /Gr /Ow size=76
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10701ed1 differs
// DISTANCE order=17 size=20 slots=0 regs_local=0 regs_eval=0 bytes=14
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[4]; TUPLE *f1c; };
TUPLE *fn_1070bd5f(unsigned short);
TUPLE *fn_10701dd3(int, unsigned short, TUPLE *, TUPLE *, void (*)(TUPLE *, TUPLE *), TUPLE *);
void fn_10702120(TUPLE *, TUPLE *);
void fn_107671f7(TUPLE *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_10701ed1(TUPLE *);

TUPLE *fn_10701e85(TUPLE *leaf, TUPLE *place)
{
    unsigned short type = leaf->fa;
    TUPLE *temp = fn_1070bd5f(type);
    TUPLE *move = fn_10701dd3(1, type, temp, leaf, fn_10702120, place);

    if ((leaf->fa & 0xfff) > 4)
        fn_107671f7(move);
    fn_10702130(place, leaf, temp);
    return fn_10701ed1(temp);
}
