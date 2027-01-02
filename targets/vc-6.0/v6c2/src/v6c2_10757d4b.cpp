// 0x10757d4b OPEN flags=/O2 /Gr /Ow size=239
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at 0x107835a4 to "?fn_10757e3a@@YIGXZ" has another value in the target
// DISTANCE order=78 size=209 slots=0 regs_local=0 regs_eval=0 bytes=146
// read_gloil_header in the debug symbols of a later release of this program.
extern int g_107ae274, g_107ac370, g_107ac6d4, g_107ac6a8, g_107ac6ac, g_107ac6c0, g_107ac6c4, g_107ac2f8, g_10799284, g_107ac128, g_107ac310, g_107ac138, g_107ac02c;
extern short g_1079929c, g_107992e8, g_107992ac;
char fn_10741986();
unsigned short fn_10757e3a();
int fn_10757e84();
short fn_107419aa();
int fn_1079734d(int, int);
__declspec(noreturn) void __cdecl fn_10796aa0(int, ...);
void fn_1076a8ea(const char *, int);

void fn_10757d4b()
{
    int extended = 0;
    int version;
    int flags;
    unsigned short magic;

    g_107ae274 = g_107ac370;
    if (fn_10741986() != 0x11)
        fn_10796aa0(0x384, "P1", 0, "P2", 0x130ba96);
    magic = fn_10757e3a();
    if (magic != 0x2386 && magic != 0x386) {
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\p2symtab.c", 0x3da);
        __assume(0);
    }
    version = fn_10757e84();
    switch (version) {
    case 0x1302051:
    case 0x130937d:
        g_107ac6d4 = 0;
        g_107ac6a8 = 0;
        break;
    case 0x13045cb:
    case 0x130937f:
        g_107ac6d4 = 1;
        g_107ac6a8 = 0;
        break;
    case 0x1309260:
    case 0x130937e:
        g_107ac6d4 = 0;
        g_107ac6a8 = 1;
        break;
    case 0x1309261:
    case 0x1309380:
        g_107ac6d4 = 1;
        g_107ac6a8 = 1;
        break;
    case 0x130ba96:
        g_107ac6d4 = 0;
        g_107ac6a8 = 0;
        extended = 1;
        g_107ac6ac = 1;
        break;
    default:
        fn_10796aa0(0x384, "P1", version, "P2", 0x130ba96);
    }
    g_107ac6c4 = g_107ac6c0 = fn_10757e84();
    g_107ac2f8 = fn_10741986();
    if (extended) {
        flags = fn_10757e84();
        if (flags & 1)
            g_107ac6d4 = 1;
        if (flags & 2)
            g_107ac6a8 = 1;
        if (flags & 4)
            g_10799284 = 1;
        if (flags & 8)
            g_107ac128 = 1;
        g_1079929c = fn_107419aa();
        g_107992e8 = fn_107419aa();
        g_107992ac = fn_107419aa();
    } else
        g_107ac2f8 = g_107ac310 ? 5 : 0;
    if (g_107ac6d4 && !fn_1079734d(g_107ac138, g_107ac02c))
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\p2symtab.c", 0x443);
}
