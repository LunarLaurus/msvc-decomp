// 0x10774bbd OPEN flags=/O2 /Gr /Ow size=571
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the target's byte at 0x10774d34, inside the 571 bytes the function list g...
// DISTANCE order=229 size=69 slots=1 regs_local=3 regs_eval=0 bytes=278
// MdPrintOpcode in the debug symbols of a later release of this program.
struct TUPLE { int unk0; unsigned f4; short unk8; union { unsigned short fa; unsigned char fab; }; };
extern int g_107ae02c;
extern char *g_107a5a88[];
extern char *g_107a6bf4[];
extern signed char g_107a0a2c[];
extern int g_107a049c[];
int __cdecl fn_10796518(const char *, ...);
char *fn_1077542c(int);
char *fn_107747cf(int);
void fn_1078cac3(int);

__inline int Size(TUPLE *t)
{
    return t->fa & 0xfff;
}

void fn_10774bbd(TUPLE *t)
{
    unsigned op = t->f4;
    char *suffix = 0;
    char *name;
    int start;

    switch (op) {
    case 15:
    case 0x113:
        name = "j";
        suffix = g_107a6bf4[t->fab];
        break;
    case 0xbb:
        name = fn_107747cf(t->fa & 0xfff);
        break;
    case 0xa3:
    case 0xc1:
        name = g_107a5a88[6];
        break;
    case 0xc5:
        name = g_107a5a88[0xc4];
        break;
    case 0xc3:
        name = g_107a5a88[0xc2];
        break;
    case 0xd0:
        name = g_107a5a88[1];
        break;
    case 0x21:
        name = g_107a5a88[op];
        break;
    case 0xb6:
        name = g_107a5a88[0xb6];
        break;
    case 0xa9:
        name = "npad";
        break;
    case 0xa5: case 0xaa: case 0xab: case 0xac: case 0xad:
        if (Size(t) == 4)
            suffix = fn_1077542c(4);
        name = g_107a5a88[op];
        break;
    case 0x35: case 0x36: case 0x37: case 0x38: case 0x39: case 0x3a: case 0x3b:
    case 0x10e: case 0x10f: case 0x110: case 0x111: case 0x112:
        suffix = fn_1077542c(t->fa & 0xfff);
    default:
        name = g_107a5a88[op];
        break;
    }
    start = g_107ae02c;
    g_107ae02c += fn_10796518("%s", name);
    if (suffix)
        g_107ae02c += fn_10796518("%s", suffix);
    if (g_107a0a2c[op] > 0 || g_107a049c[op] & 0x100 || op == 0xa9)
        fn_1078cac3(start - g_107ae02c + 8);
}
