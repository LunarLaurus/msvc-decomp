// 0x1074ad69 MATCH flags=/O2 /Gr /Ow size=97
// The name is from the debug symbols of a later release of this program.
struct Tuple2 { Tuple2 *next; int unk4[5]; __int64 f18; };
struct T { T *next; int opcode; char kind; char f9; unsigned short type; int unkc; int unk10; int unk14; Tuple2 *f18; };
unsigned __int64 fn_10701c03(unsigned short, unsigned __int64);
unsigned __int64 OptAndMask(T *t)
{
    __int64 n = t->f18->next->f18;
    if (t->opcode != 0x171) {
        return fn_10701c03(t->type, (unsigned __int64)-1 << n);
    }
    return fn_10701c03((unsigned short)((t->type & 0xfff) | 0x2000), (unsigned __int64)-1) >> n;
}
