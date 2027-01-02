// 0x10768a99 OPEN flags=/O2 /Gr /Oa size=120
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OptShlToMul in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[3]; union { TUPLE *f18; __int64 value; }; };
__int64 fn_10701c03(__int64, unsigned short);

int fn_10768a99(TUPLE *t)
{
    TUPLE *count = t->f18->next;
    unsigned short type;

    if (t->f4 != 0x171 || count->f8 != 7)
        return 0;
    type = t->fa;
    count->value = fn_10701c03(count->value < (type & 0xfff) * 8 ? (__int64)1 << (int)count->value : 0, type);
    count->fa = type;
    t->f4 = 0x16f;
    return 1;
}
