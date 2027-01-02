// 0x1074065b OPEN flags=/O2 /Gr /Ow size=347
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 876 has no counterpart in the target
// DISTANCE order=211 size=565 slots=0 regs_local=0 regs_eval=0 bytes=252
// coff_sectid in the debug symbols of a later release of this program.
#pragma pack(1)
struct SYM { int unk0; char unk4[20]; char *f18; char unk1c[12]; int f28; char unk2c[18]; int f3e; char unk42; unsigned char f43; signed char f44; char unk45; int f46; SYM *f4a; char unk4e[4]; unsigned char f52; };
#pragma pack()
struct FUNC { int unk0[9]; int f24; };
extern SYM *g_10799658;
extern int g_107ac0b0, g_107ac0f4, g_107ac05c, g_107ac064, g_1079966c;
extern FUNC *g_107ac378;
extern "C" __declspec(dllimport) int __cdecl strncmp(const char *, const char *, unsigned);
char fn_10741813(unsigned char);
unsigned short fn_10741835(char *, int, char, unsigned short, int, int);
unsigned short fn_1075725c(char *, int, int, int);
void fn_1078426c(int);
void fn_10740947(unsigned short, int);
void fn_10740b44(SYM *);

unsigned short fn_1074065b(SYM *sym)
{
    int current = 0;
    SYM *base;
    char *name;
    int flags;

    if (!sym->f46) {
        base = sym->f43 == 7 ? sym->f4a : sym;
        if (sym->f44 == 1 && (sym->f43 != 7 || sym->f52 != 5)) {
            name = base->f18;
            if (!strncmp(name, ".rdata", 6) || !strncmp(name, ".xdata", 6) || !strncmp(name, ".const", 6))
                sym->f44 = 4;
            else if (!strncmp(name, ".text", 5))
                sym->f44 = 0;
            else if (!strncmp(name, ".drectve", 8)) {
                sym->f44 = 10;
                sym->f3e = g_10799658->f3e;
            }
        }
        switch (sym->f44) {
        case 0:
            if (base->f28 == 5 || sym->f43 == 7 && sym->f52 == 5)
                name = ".text";
            else
                name = base->f18;
            flags = 0x60000020;
            if (g_107ac0b0)
                sym->f3e = g_107ac0f4;
            else if (g_107ac05c)
                sym->f3e = 2;
            else
                sym->f3e = 1;
            break;
        case 1:
            if (base->f28 == 2)
                name = ".data";
            else if (sym->f43 == 7 && sym->f52 == 5)
                name = sym->f18;
            else
                name = base->f18;
            flags = 0xc0000040;
            break;
        case 4:
            if (base->f28 == 3 || sym->f43 == 7 && sym->f52 == 5)
                name = ".rdata";
            else
                name = base->f18;
            flags = 0x40000040;
            break;
        case 17:
            name = ".xdata$x";
            flags = 0x40000040;
            break;
        case 18:
            name = ".text$x";
            flags = 0x60000020;
            if (g_107ac0b0)
                sym->f3e = g_107ac0f4;
            break;
        case 3:
            if (base->f28 == 4 || sym->f43 == 7 && sym->f52 == 5)
                name = ".bss";
            else
                name = base->f18;
            flags = 0xc0000080;
            break;
        case 19:
            if (base->f28 == 7 || sym->f43 == 7 && sym->f52 == 5)
                name = ".debug$S";
            else
                name = base->f18;
            flags = 0x42000048;
            break;
        case 20:
            if (base->f28 == 8 || sym->f43 == 7 && sym->f52 == 5)
                name = g_1079966c ? ".debug$P" : ".debug$T";
            else
                name = base->f18;
            flags = 0x42000048;
            break;
        case 9:
            name = sym->f18;
            flags = 0x42000048;
            break;
        case 10:
            name = sym->f18;
            flags = 0xa00;
            break;
        case 11:
            if (base->f28 == 9 || sym->f43 == 7 && sym->f52 == 5)
                name = ".tls$";
            else
                name = base->f18;
            flags = 0xc0000040;
            break;
        case 26:
            name = sym->f18;
            flags = 0x40000240;
            break;
        default:
            __assume(0);
        }
        if (g_107ac064 && g_107ac378 && (g_107ac378->f24 == sym->f28 || sym->f4a && g_107ac378->f24 == sym->f4a->f28))
            current = 1;
        if (sym->f43 == 7)
            sym->f46 = fn_10741835(name, flags | 0x1000, fn_10741813(sym->f52), sym->f52 == 5 ? (unsigned short)sym->f4a->f46 : (unsigned short)0, 1, current);
        else
            sym->f46 = fn_1075725c(name, flags, 1, current);
        if (current)
            fn_1078426c(sym->f46);
        fn_10740947(sym->f46, flags);
        fn_10740b44(sym);
    }
    return sym->f46;
}
