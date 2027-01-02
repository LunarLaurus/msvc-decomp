// 0x1078d62d OPEN flags=/O2 /Gr /Ow size=403
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the target's byte at 0x1078d79c, inside the 403 bytes the function list gives, is neither compared, a followed jump nor padding
// DISTANCE order=52 size=3 slots=0 regs_local=0 regs_eval=0 bytes=69
// WvmMdPrintInitObject in the debug symbols of a later release of this program.
struct INIT { int unk0[2]; unsigned short f8; unsigned short fa; union { unsigned char fcb; unsigned short fcs; int fc; }; int f10; int unk14; int f18; };
extern int g_107ae02c;
__declspec(noreturn) void fn_1076a8ea(const char *, int);
void fn_1078d3f1(unsigned short, int *, int);
void fn_1078ca09(int);
char *fn_107747cf(int);
int __cdecl fn_10796518(const char *, ...);

void fn_1078d62d(INIT *init)
{
    int count = init->f18;
    int size;

    if (init->f8 == 5) {
        switch (init->fa) {
        case 4:
            fn_1078d3f1(0x1004, &init->fc, count);
            break;
        case 8:
            fn_1078d3f1(0x1008, &init->fc, count);
            break;
        case 10:
            fn_1078d3f1(0x100a, &init->fc, count);
            break;
        default:
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\list.c", 0x4da);
        }
        return;
    }
    fn_1078ca09(8);
    size = init->fa;
    g_107ae02c += fn_10796518("%s", fn_107747cf(size));
    fn_1078ca09(16);
    if (count > 1)
        g_107ae02c += fn_10796518("%ld DUP(", count);
    switch (size) {
    case 1:
        g_107ae02c += fn_10796518("0%01xH", init->fcb);
        break;
    case 2:
        g_107ae02c += fn_10796518("0%xH", init->fcs);
        break;
    case 4:
        g_107ae02c += fn_10796518("0%lxH", init->fc);
        break;
    case 8:
        g_107ae02c += fn_10796518("%08lx%08lxH", init->f10, init->fc);
        break;
    default:
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\list.c", 0x4f2);
    }
    if (count > 1)
        g_107ae02c += fn_10796518(")");
}
