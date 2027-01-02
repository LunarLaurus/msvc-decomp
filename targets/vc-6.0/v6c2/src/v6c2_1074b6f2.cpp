// 0x1074b6f2 OPEN flags=/O2 /Gr /Oa size=450
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1074b7d1 to "__allshr", which the symbol map do...
// DISTANCE order=120 size=46 slots=0 regs_local=2 regs_eval=0 bytes=354
// OPEN: the program repeats 10 instructions of a shared ending that this source holds once
// FactIsConstFactor in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc[3]; union { TUPLE *f18; __int64 value; }; };
__int64 fn_10701c03(__int64, unsigned short);
TUPLE *fn_1070aaa1(TUPLE *);
__declspec(noreturn) void fn_1076a8ea(const char *, int);

int fn_1074b6f2(TUPLE *expr, TUPLE *a, TUPLE *b, unsigned opcode)
{
    __int64 x;
    __int64 y;
    __int64 count;
    __int64 value;
    TUPLE *tmp;

    if (opcode == 0x171 || opcode == 0x177) {
        if (b->f8 == 7) {
            tmp = b;
            if (a->f8 == 7)
                return 0;
            b = a;
            a = tmp;
        }
        if (a->f8 == 7) {
            count = b->f18->next->value;
            value = a->value;
            if (opcode == 0x171)
                return expr->f4 == 0x172 ? 1 : (count < 32 ? value >> (int)count << (int)count : 0) == value;
            x = fn_10701c03(count < 32 ? value << (int)count : 0, b->fa);
            if ((b->fa & 0xf000) == 0x1000)
                return x >> (int)count == value;
            return expr->f4 == 0x172 ? 1 : (__int64)((unsigned __int64)x >> (int)count) == value;
        }
    }
    x = fn_1070aaa1(a)->value;
    tmp = fn_1070aaa1(b);
    y = tmp->value;
    switch (opcode) {
    case 0x16f:
        if (b->f8 == 7 || y == 0 || y == 1)
            return 0;
        return x % y == 0;
    case 0x171:
    case 0x177:
        return 1;
    case 0x172:
        return (y & x) == y;
    case 0x173:
        return (y | x) == x;
    default:
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\factor.c", 0x1ec);
    }
}
