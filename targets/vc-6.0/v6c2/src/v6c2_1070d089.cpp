// 0x1070d089 OPEN flags=/O2 /Gr /Oa size=106
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x107929a8 is the counterpart of code that al...
// DISTANCE order=156 size=342 slots=0 regs_local=2 regs_eval=1 bytes=62
// OPEN: the program repeats 21 instructions of a shared ending that this source holds once
// OptApplyFloatArith in the debug symbols of a later release of this program.
struct TUPLE { int unk0; int f4; unsigned char f8; char unk9[11]; char *f14; };
struct FOLD { int op; int (__cdecl *fold)(char *, char *, char *); };
extern FOLD g_107a0218[];
extern char g_10799440[];
extern int g_107ac114;
extern int g_1079f1ac;
extern int g_107ae238;
char *fn_10701011(int, int);
void __cdecl fn_10797923(char *, char *, char *);
int __cdecl fn_1075cb74(int, char *, char *);
void __cdecl fn_10743278(int, int);
TUPLE *fn_1070a89a(unsigned short, char *);
void fn_10702130(TUPLE *, TUPLE *, TUPLE *);
TUPLE *fn_1070635a(TUPLE *, unsigned short, TUPLE *);

TUPLE *fn_1070d089(TUPLE *dst, unsigned short type, TUPLE *src, TUPLE *x)
{
    TUPLE *result;
    char *real;
    FOLD *entry;

    if ((type & 0xf000) != 0x4000 && dst->f4 != 0x15f)
        return 0;
    if (src->f8 != 9)
        return 0;
    if (x && x->f8 != 9)
        return 0;
    switch (dst->f4) {
    case 0x15a:
    case 0x15b:
    case 0x15d:
    case 0x16c:
    case 0x17d:
        return 0;
    case 0x15f:
        return fn_1070635a(src, type, dst);
    case 0x161:
        real = fn_10701011(0, 12);
        fn_10797923(g_10799440, src->f14, real);
        result = fn_1070a89a(type, real);
        fn_10702130(dst, src, result);
        break;
    case 0x162:
        result = src;
        break;
    case 0x175:
        if (fn_1075cb74(1, src->f14, g_10799440))
            return 0;
    case 0x16d:
    case 0x16e:
    case 0x16f:
        real = fn_10701011(0, 12);
        for (entry = g_107a0218; entry->op; entry++)
            if (entry->op == dst->f4)
                break;
        if (entry->fold(src->f14, x->f14, real)) {
            if (g_107ac114)
                return 0;
            if (g_1079f1ac == 2 && g_107ae238 == 0) {
                fn_10743278(2, 0x2f4);
                g_107ae238 = 1;
            }
            return 0;
        }
        result = fn_1070a89a(type, real);
        fn_10702130(dst, src, result);
        break;
    default:
        __assume(0);
    }
    return fn_1070635a(result, type, dst);
}
