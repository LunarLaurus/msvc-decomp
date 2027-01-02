// 0x107352c4 OPEN flags=/O2 /Gr /Oa size=137
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10735851 differs
// DISTANCE order=1349 size=4695 slots=17 regs_local=0 regs_eval=0 bytes=69
// OPEN: this source repeats 2 instructions of a shared ending that the program holds once
// decode in the debug symbols of a later release of this program.
#include <string.h>

struct CLASS {
    int unk0[7];
    int f1c;
};
struct REG {
    int unk0;
    unsigned char f4;
    char unk5[3];
    CLASS *f8;
    int unkc[4];
    unsigned f1c;
    int unk20;
    int f24;
    int f28;
    int unk2c[10];
};
struct SEGMENT {
    int unk0[10];
    int f28;
};
struct TUPLE {
    TUPLE *next;
    int f4;
    unsigned char f8;
    char unk9;
    unsigned short fa;
    int unkc;
    unsigned char unk10;
    unsigned char f11;
    unsigned char f12;
    char unk13;
    REG *f14;
    union {
        TUPLE *f18;
        REG *reg;
        int value;
    };
    TUPLE *f1c;
};
struct FUNC {
    int unk0[13];
    int f34;
};

extern char *g_10799024;
extern char *g_10799028;
extern int g_1079902c;
extern int g_10799030;
extern void (*g_10799330)(int, REG *);
extern unsigned g_107a049c[];
extern signed char g_107a0a2c[];
extern signed char g_107a0c00[];
extern unsigned char g_107a0d48[][6];
extern unsigned char g_107a14e8[][6];
extern char *g_107a1cac[];
extern char g_107a6978[];
extern FUNC *g_107ac380;
extern int g_107ac0ac;
extern int g_107ac0b0;
extern REG g_107ac730[];
void fn_10735c98(int, int);
unsigned char fn_10735ccd(TUPLE *, int, int);
void fn_10736122(TUPLE *, int);
void fn_10736193(TUPLE *, TUPLE *, int);
int fn_10736400(int);
void fn_1076a8ea(const char *, int);

#define IsReg(tuple) ((tuple)->f4 == 0x149)
#define IsImm(tuple) ((tuple)->f8 == 7 || (tuple)->f8 == 8 || (tuple)->f8 == 4 || (tuple)->f8 == 3 && (tuple)->f4 != 0x14a || \
                      (tuple)->f8 == 5 && ((tuple)->f4 == 0x150 || (tuple)->f4 == 0x151))
#define IsAccumulator(tuple) (IsReg(tuple) && (tuple)->reg->f8->f1c == 1 && (tuple)->reg->f1c != 0x15)
#define IsOffset(tuple) ((tuple)->f4 == 0x14b && (tuple)->f8 == 2 || (tuple)->f4 == 0x152)
#define IsSegment(number) ((number) >= 0x19 && (number) <= 0x1e)
#define IsFar(tuple, segment) ((tuple)->f4 == 0x153 && (tuple)->f14->f4 == 4 || (segment) && (tuple)->f4 == 0x154 && (tuple)->f14->f24 != (segment)->f28)
#define IsLong(form, size) ((*(form) & 0x40) ? (size) == 2 : (size) == 8)
#define Assert(condition, line) if (!(condition)) fn_1076a8ea(g_107a6978, line)

int fn_107352c4(TUPLE *tuple, char *buffer, int offset, int fixups, SEGMENT *segment)
{
    TUPLE *first;
    TUPLE *second;
    TUPLE *swap;
    char *cursor;
    char *start;
    unsigned char *code;
    unsigned char *form;
    unsigned op;
    unsigned flags;
    int size;
    int count;
    int prefix;
    int number;
    int bits;
    REG *control;
    unsigned char kind;

    op = tuple->f4;
    if (op <= 0 || op >= 0x144)
        return 0;
    if (g_107a049c[op] & 0x2000)
        g_107ac380->f34 |= 0x40000;
    if (op == 0xe5)
        g_107ac380->f34 |= 0x80000;
    g_10799030 = fixups;
    g_1079902c = offset;
    g_10799024 = cursor = buffer;
    kind = tuple->f8;
    switch (tuple->f8) {
    case 15:
        size = 0;
        break;
    case 12:
        size = tuple->fa & 0xfff;
        break;
    case 17:
        switch (op) {
        case 0x16:
            *cursor++ = 0x67;
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x113:
        case 0x115:
        case 0x11b:
            size = 1;
            break;
        case 0xf:
        case 0x10:
            size = 4;
            break;
        default:
            fn_1076a8ea(g_107a6978, 200);
            __assume(0);
        case 0x114:
            size = 6;
            break;
        }
        break;
    case 14:
        size = op == 14 ? 4 : 6;
        break;
    default:
        fn_1076a8ea(g_107a6978, 206);
        __assume(0);
    }
    count = g_107a0a2c[op];
    flags = g_107a049c[op];
    if (flags & 0x800) {
        first = tuple->f1c;
        second = tuple->f18;
    } else {
        first = tuple->f18;
        second = first ? first->next : 0;
    }
    if (flags & 0x200)
        *cursor++ = 0x9b;
    if (size == 2 && !(flags & 0x21))
        *cursor++ = 0x66;
    if (count > 0 && (prefix = first->f11 & 7) != 0 || count > 1 && (prefix = second->f11 & 7) != 0) {
        prefix += 0x18;
        if (prefix < 0x1d)
            *cursor++ = (g_107ac730[prefix].f28 & 3) << 3 | 0x26;
        else
            *cursor++ = prefix != 0x1d ? 0x65 : 0x64;
    }
    form = g_107a14e8[op];
    code = g_107a0d48[op];
    for (;; code++, form++) {
        g_10799028 = cursor;
        if (g_107a049c[op] & 0x10)
            *g_10799028++ = 0xf;
        start = g_10799028;
        *g_10799028++ = *code;
        switch (*form & 0x1f) {
        case 20:
            if (!IsAccumulator(first) || !IsImm(second) ||
                size == 4 && (*form & 0x20) && second->f4 == 0x146 && fn_10736400(second->value))
                continue;
            *start |= fn_10735ccd(second, size, 0);
            break;
        case 2:
            if (!IsImm(second))
                continue;
            fn_10736193(tuple, first, g_107a0c00[op] >> 3);
            *start |= fn_10735ccd(second, size, *form & 0x20);
            break;
        case 16:
            fn_10736193(tuple, first, g_107a0c00[op] >> 3);
            break;
        case 10:
            if (size != 6)
                continue;
            if (kind == 4) {
                if (IsFar(first, segment))
                    fn_10736122(first, 6);
                else
                    fn_10735ccd(first, 6, 0);
            } else if (first->f4 == 0x150) {
                first->f4 = 0x155;
                fn_10735ccd(first, 6, 0);
                first->f4 = 0x150;
            } else
                continue;
            break;
        default:
            fn_1076a8ea(g_107a6978, 856);
            __assume(0);
        case 15:
            if (IsReg(first))
                first = second;
            if (!IsReg(first) && IsLong(form, size))
                *start |= 4;
            fn_10736193(tuple, first, g_107a0c00[op] >> 3);
            break;
        case 17:
            *g_10799028++ = g_107a0c00[op];
            start++;
            break;
        case 21:
            *start += size >> 1;
            goto modrm;
        case 4:
            if (!IsImm(first))
                continue;
            *start |= fn_10735ccd(first, size, 1);
            break;
        case 1:
        modrm:
            if (count == 1)
                goto unary;
            if (IsReg(first)) {
                fn_10736193(tuple, second, first->reg->f28);
                if (*form & 0x40)
                    *start |= 2;
            } else {
                Assert(IsReg(second), 303);
                fn_10736193(tuple, first, second->reg->f28);
            }
            break;
        case 3:
            if (IsAccumulator(first) && IsOffset(second)) {
                fn_10735ccd(second, 4, 0);
            } else if (IsAccumulator(second) && IsOffset(first)) {
                fn_10735ccd(first, 4, 0);
                *start |= 2;
            } else
                continue;
            break;
        case 6:
            if (!IsReg(first) || size == 1)
                continue;
            *start |= first->reg->f28;
            break;
        case 7:
            if (g_107a0c00[op])
                *g_10799028++ = g_107a0c00[op];
            break;
        case 5:
            if (!IsReg(first) || !IsImm(second))
                continue;
            *start |= first->reg->f28;
            if (size > 1)
                *start |= 8;
            fn_10735ccd(second, size, 0);
            break;
        case 8:
            if (size != 1)
                continue;
            if (first->f8 == 4 || first->f4 == 0x156)
                fn_10735ccd(first, 1, 0);
            else if (first->f4 == 0x150) {
                first->f4 = 0x155;
                fn_10735ccd(first, 1, 0);
                first->f4 = 0x150;
            } else
                continue;
            break;
        case 11:
            if (IsReg(first) && IsSegment(first->reg->f1c)) {
                fn_10736193(tuple, second, first->reg->f28 & 7);
                *start |= 2;
            } else if (IsReg(second) && IsSegment(second->reg->f1c))
                fn_10736193(tuple, first, second->reg->f28 & 7);
            else
                continue;
            break;
        case 12:
            if (!IsReg(first) || !IsSegment(first->reg->f1c))
                continue;
            start = g_10799028 = buffer;
            *g_10799028++ = *code;
            if (first->reg->f1c <= 0x1c)
                *start |= (first->reg->f28 & 3) << 3;
            else {
                *start = 0xf;
                *g_10799028++ = (first->reg->f28 & 7) << 3 | (op == 13 ? (char)0x80 : (char)0x81);
            }
            break;
        case 13:
            switch (op) {
            case 0x62:
                Assert(size != 10, 572);
            case 0x63:
                if (IsReg(first)) {
                    *start |= 4;
                    fn_10736193(tuple, first, g_107a0c00[op] >> 3);
                    goto done;
                }
            case 0x60:
                if (size != 10)
                    continue;
                if (op == 0x60 && IsReg(second))
                    continue;
                *start |= 2;
                fn_10736193(tuple, op == 0x60 ? second : first, (g_107a0c00[op] | 0x28) >> 3);
                goto done;
            case 0x56:
                size = second->fa & 0xfff;
            case 0x5b:
                if (size != 8)
                    continue;
                *start |= 4;
                fn_10736193(tuple, op == 0x56 ? second : first, (g_107a0c00[op] | 0x28) >> 3);
                goto done;
            case 9:
                if (size == 1)
                    continue;
                if (IsAccumulator(first) && IsReg(second))
                    *start |= second->reg->f28;
                else if (IsAccumulator(second) && IsReg(first))
                    *start |= first->reg->f28;
                else
                    continue;
                goto done;
            case 0xe6:
                if (size == 8)
                    *start |= 1;
                if (second->f8 == 1 && second->reg->f1c >= 0x3a && second->reg->f1c <= 0x41) {
                    if (first->f8 == 1) {
                        swap = first;
                        first = second;
                        second = swap;
                    }
                    *start |= 0x10;
                }
                break;
            case 4:
                fn_10735c98(first->value, 2);
                fn_10735c98(second->value, 1);
                goto done;
            case 0xcc:
            case 0xcd:
            case 0xce:
            case 0xcf:
                if (second->f8 == 7) {
                    Assert(second->f4 == 0x146, 602);
                    fn_10736193(tuple, first, g_107a0c00[op] >> 3);
                    fn_10735c98(second->value, 1);
                } else {
                    Assert(IsReg(second), 606);
                    form++;
                    g_10799028[-1] = code[1];
                    fn_10736193(tuple, first, second->reg->f28);
                }
                goto done;
            default:
                fn_1076a8ea(g_107a6978, 747);
                __assume(0);
            case 0xe7:
                if (size == 2)
                    *start = code[1];
                break;
            case 0xa:
                if (second->f4 == 0x146) {
                    *start = code[1];
                    *g_10799028++ = second->value;
                }
                if (!(g_107a049c[op] & 1) && size != 1)
                    *start |= 1;
                goto done;
            case 0xc1:
                if (second->f8 != 7)
                    continue;
                *cursor = *start;
                start = cursor;
                g_10799028 = start + 1;
                fn_10736193(tuple, first, first->reg->f28);
                *start |= fn_10735ccd(second, size, 1);
                goto done;
            case 0x117:
                *start |= 8;
            case 8:
                if (!first->value)
                    *start |= 1;
                else
                    fn_10735c98(first->value, 2);
                goto done;
            case 0xb:
                if (first->f4 == 0x146) {
                    *start = code[1];
                    *g_10799028++ = first->value;
                }
                if (!(g_107a049c[op] & 1) && size != 1)
                    *start |= 1;
                goto done;
            case 0xa3:
                fn_10736193(tuple, second, first->reg->f28);
                *start |= fn_10735ccd(second->next, size, 1);
                goto done;
            case 0xf:
                *start = 0xf;
                *g_10799028++ = code[1] | (unsigned char)tuple->fa;
                if (first->f8 == 4 && IsFar(first, segment))
                    fn_10736122(first, size);
                else
                    fn_10735ccd(first, size, 0);
                goto done;
            case 0xd9:
            case 0xda:
                fn_10736193(tuple, first, second->reg->f28);
                if (size != 1)
                    *start |= 1;
                goto done;
            case 0xca:
            case 0xcb:
                Assert(IsReg(second), 504);
                fn_10736193(tuple, first, second->reg->f28);
                second = second->next;
                if (IsReg(second))
                    *start |= 1;
                else
                    *g_10799028++ = second->value;
                goto done;
            case 0x11c:
            case 0x11d:
            case 0x11e:
            case 0x11f:
            case 0x120:
            case 0x121:
            case 0x122:
            case 0x123:
            case 0x124:
            case 0x125:
            case 0x126:
            case 0x127:
            case 0x128:
            case 0x129:
            case 0x12a:
            case 0x12b:
                *start |= tuple->f4 - 0x1c;
                break;
            case 0x6c:
            case 0x6e:
                if (!IsReg(first))
                    continue;
                fn_10736193(tuple, first, 4);
                goto done;
            case 0xbb:
                g_10799028 = cursor;
                if (first->f8 != 4)
                    fn_10735c98(first->value, size);
                else {
                    fn_10735c98(0, size);
                    if (g_10799030)
                        g_10799330(0, first->f14);
                }
                goto done;
            case 0xd0:
                if (IsReg(first) && first->reg->f1c >= 0x27 && first->reg->f1c <= 0x39) {
                    *start |= 2;
                    number = first->reg->f1c;
                    swap = second;
                } else {
                    number = second->reg->f1c;
                    swap = first;
                }
                if (number >= 0x2a && number <= 0x31)
                    *start |= 1;
                else if (number >= 0x32 && number <= 0x39)
                    *start |= 4;
                bits = g_107ac730[number].f28;
                *g_10799028++ = (bits | 0xf8) << 3 | swap->reg->f28;
                goto done;
            case 0x113:
                *start |= (unsigned char)tuple->fa;
                fn_10735ccd(first, size, 0);
                goto done;
            case 7:
                if (first->value != 3) {
                    *start |= 1;
                    *g_10799028++ = first->value;
                }
                goto done;
            case 0xa9:
                if (!size)
                    size = tuple->f12;
                g_10799028--;
                for (; size >= 7; size -= 7) {
                    memcpy(g_10799028, g_107a1cac[7], 7);
                    g_10799028 += 7;
                }
                if (size) {
                    memcpy(g_10799028, g_107a1cac[size], size);
                    g_10799028 += size;
                }
                goto done;
            }
            goto modrm;
        case 18:
            fn_10736193(tuple, first, g_107a0c00[op] >> 3);
            if (IsReg(second))
                *start |= code[1];
            else if (second->value == 1 && !(g_107ac0ac == 4 && g_107ac0b0))
                *start |= 0x10;
            else
                fn_10735c98(second->value, 1);
            break;
        case 9:
            if (size > 4)
                continue;
            if (first->f8 == 4 || first->f4 == 0x156) {
                if (IsFar(first, segment))
                    fn_10736122(first, 4);
                else
                    fn_10735ccd(first, 4, 0);
            } else if (first->f4 == 0x150) {
                first->f4 = 0x155;
                fn_10735ccd(first, 4, 0);
                first->f4 = 0x150;
            } else
                continue;
            break;
        case 19:
        unary:
            number = g_107a0c00[op] >> 3;
            if (size == 6 && (op == 0x114 || op == 0x116))
                number |= 1;
            fn_10736193(tuple, first, number);
            break;
        case 14:
            Assert(IsReg(first), 772);
            if (count == 1)
                fn_10736193(tuple, first, g_107a0c00[op] >> 3);
            else if (first->reg->f1c == 0x1f && !(IsReg(second) && second->reg->f1c == 0x1f)) {
                Assert(!(*form & 0x20), 783);
                if (!IsReg(second) && IsLong(form, size))
                    *start |= 4;
                fn_10736193(tuple, second, g_107a0c00[tuple->f4] >> 3);
            } else {
                *start |= 4;
                Assert(IsReg(second), 779);
                fn_10736193(tuple, first, (signed char)code[1]);
            }
            break;
        case 22:
            Assert(first->f8 == 1, 828);
            if (second->f8 == 7) {
                fn_10736193(tuple, first, g_107a0c00[op] >> 3);
                *start += size >> 2;
                fn_10735c98(second->value, 1);
                break;
            }
            *start = code[1] + (size >> 2);
            goto modrm;
        }
        break;
    }
done:
    if (!(g_107a049c[tuple->f4] & 1) && (*form & 0x80) && size != 1)
        *start |= 1;
    return g_10799028 - buffer;
}
