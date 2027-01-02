// 0x107074f4 OPEN flags=/O2 /Gr /Oa size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GoptConvertConstant in the debug symbols of a later release of this program.
struct TUPLE { int unk0[2]; short unk8; unsigned short fa; int unkc; char unk10; unsigned char f11; short unk12; int unk14; union { __int64 value; int low; }; };
struct FLOAT;
FLOAT *fn_10701011(int, int);
__int64 fn_10701c03(__int64, unsigned short);
void __cdecl fn_10757f66(int *, FLOAT *);
void __cdecl fn_107979dd(int *, FLOAT *);
TUPLE *fn_1070a89a(unsigned short, FLOAT *);

TUPLE *fn_107074f4(unsigned short type, TUPLE *t)
{
    __int64 value;
    int low;
    FLOAT *f;

    if (1 << (type >> 12) & 14) {
        value = t->value;
        t->value = fn_10701c03(t->value, type);
        if (value != t->value)
            t->f11 |= 64;
    } else {
        f = fn_10701011(0, 12);
        low = t->low;
        if ((t->fa & 0xf000) == 0x1000) {
            fn_107074f4(0x1004, t);
            fn_10757f66(&low, f);
        } else {
            fn_107074f4(0x2004, t);
            fn_107979dd(&low, f);
        }
        t = fn_1070a89a(type, f);
    }
    t->fa = type;
    return t;
}
