// 0x1070635a OPEN flags=/O2 /Gr size=182
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x107864aa to "?fn_10701bcd@@YIPAUTUPLE@@G_J...
// DISTANCE order=191 size=442 slots=0 regs_local=7 regs_eval=0 bytes=132
// const_cvt in the debug symbols of a later release of this program.
struct TUPLE { TUPLE *next; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; char unk10; unsigned char f11; short unk12; union { int f14; struct REAL *real; }; __int64 value; };
struct REAL;
extern int g_107ac0a0;
__int64 fn_10701c03(__int64, unsigned short);
REAL *fn_10701011(int, int);
void __cdecl fn_10757f66(int *, REAL *);
void __cdecl fn_107979dd(int *, REAL *);
int __cdecl fn_1079799a(REAL *, double *);
void __cdecl fn_107979bd(double *, REAL *);
int __cdecl fn_10797a10(REAL *, int *);
int __cdecl fn_10797a38(REAL *, int *);
void __cdecl fn_10743278(int, int, ...);
TUPLE *fn_1070a89a(unsigned short, REAL *);
TUPLE *fn_10701bcd(unsigned short, __int64);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
void fn_10701b9d(TUPLE *);
#define IsInt(t) (1 << ((t) >> 12) & 0xe)

TUPLE *fn_1070635a(TUPLE *leaf, unsigned short type, TUPLE *instr)
{
    unsigned short from = leaf->fa;
    __int64 value;
    TUPLE *old;
    REAL *real;
    double single;
    int number;

    if (IsInt(type) || (type & 0xf000) == 0x3000) {
        if (IsInt(from) || (from & 0xf000) == 0x3000) {
            value = leaf->value;
            leaf->value = fn_10701c03(leaf->value, type);
            if (value != leaf->value)
                leaf->f11 |= 0x40;
        } else {
            if ((type & 0xfff) == 8)
                return 0;
            if ((type & 0xf000) == 0x1000) {
                if (fn_10797a10(leaf->real, &number))
                    fn_10743278(2, 0x2f4);
            } else {
                if (fn_10797a38(leaf->real, &number))
                    fn_10743278(2, 0x2f4);
            }
            old = leaf;
            leaf = fn_10701bcd(type, number);
            if (instr)
                fn_10702130(instr, old, leaf);
            else
                fn_10701b9d(old);
        }
    } else if (IsInt(from)) {
        if ((from & 0xfff) == 8)
            return 0;
        real = fn_10701011(0, 12);
        number = (int)leaf->value;
        if ((leaf->fa & 0xf000) == 0x1000)
            fn_10757f66(&number, real);
        else
            fn_107979dd(&number, real);
        old = leaf;
        leaf = fn_1070a89a(type, real);
        if (instr)
            fn_10702130(instr, old, leaf);
        else
            fn_10701b9d(old);
    } else if (g_107ac0a0) {
        if (type == from)
            return leaf;
        if (type == 0x4004) {
            real = leaf->real;
            if (fn_1079799a(real, &single))
                fn_10743278(2, 0x2f4);
            fn_107979bd(&single, real);
        }
    }
    leaf->fa = type;
    return leaf;
}
