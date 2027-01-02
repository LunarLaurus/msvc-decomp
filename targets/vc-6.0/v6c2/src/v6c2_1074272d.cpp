// 0x1074272d OPEN flags=/O2 /Gr /Ow /Zp1 size=487
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the object's code at offset 296 has no counterpart in the target
// DISTANCE order=151 size=119 slots=0 regs_local=1 regs_eval=0 bytes=219
struct SYMBOL { int unk0; unsigned char f4; char unk5[15]; int f14; char unk18[24]; char f30; char unk31[5]; int f36; };
extern char g_1079b1e0[];
extern int g_1079ba04[];
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" __declspec(dllimport) void *__cdecl memmove(void *, const void *, unsigned int);
char *fn_10741c05(char *, int);

char *fn_1074272d(SYMBOL *symbol, char *name, int pool)
{
    char *p;

    g_1079b1e0[0] = '_';
    g_1079b1e0[1] = 0;
    p = &g_1079b1e0[1];
    strcpy(p, name);
    if (*name != '?' || symbol->f30) {
        switch (symbol->f4) {
        case 1:
        case 7:
        case 8:
        case 11:
            p--;
            break;
        case 3:
            if (symbol->f30)
                return 0;
            *--p = '$';
            break;
        case 4:
            switch (symbol->f14 & 0x1c) {
            case 0:
            case 0x10:
            case 0x1c:
                p--;
                break;
            case 4:
            case 0x14:
            case 0x18:
                *--p = '@';
                break;
            case 8:
            case 12:
                break;
            default:
                __assume(0);
            }
            break;
        case 9:
        case 18:
            break;
        default:
            __assume(0);
        }
    }
    if ((symbol->f4 == 1 || symbol->f4 == 4) && symbol->f36 & 0x1000) {
        memmove(p + 6, p, strlen(p) + 1);
        memcpy(p, "__imp_", 6);
    }
    g_1079ba04[pool] += strlen(p);
    return fn_10741c05(p, pool);
}
