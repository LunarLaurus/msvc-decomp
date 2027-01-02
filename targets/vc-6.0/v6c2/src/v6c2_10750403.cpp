// 0x10750403 OPEN flags=/O2 /Gr /Ow /Zp1 size=196
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the fixup at address 0x1076a9aa to "??_C@_0CE@FAHN@E?3?28168?2vc98?2p2?2src...
// DISTANCE order=61 size=28 slots=0 regs_local=0 regs_eval=0 bytes=154
// MscAddToSegment in the debug symbols of a later release of this program.
#define min(a, b) ((a) < (b) ? (a) : (b))
#define max(a, b) ((a) > (b) ? (a) : (b))
struct SEG { int unk0[3]; int fc; char unk10[46]; int f3e; };
struct SYM { int unk0[3]; int fc; unsigned f10; int f14; int unk18[3]; int f24; char unk28[14]; int f36; char unk3a[6]; int f40; };
extern int g_107ac0ac;
extern int g_1079900c;
SEG *fn_10740e7b(int);
void fn_1076a8ea(const char *, int);

void fn_10750403(SYM *sym)
{
    SEG *seg = fn_10740e7b(sym->f24);
    unsigned size;
    int align;

    if (!seg)
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\x86\\MDmisc.c", 0x45d);
    size = sym->f10;
    if (sym->f36 & 0x10000)
        align = max(4, min(8, sym->f40));
    else
        align = size;
    if (g_107ac0ac > 3 && align >= 8 && seg->f3e == 4 && !(sym->f14 & 0x400) && !g_1079900c)
        seg->f3e = 8;
    if (g_1079900c) {
        if (size > 4 && !(sym->f14 & 0x400))
            align = min(8, seg->f3e);
        else
            align = min(4, seg->f3e);
    } else if (align >= 8 && !(sym->f14 & 0x400))
        align = min(8, seg->f3e);
    else
        align = min(align, seg->f3e);
    sym->fc = (seg->fc + align - 1) & ~(align - 1);
    seg->fc = sym->fc + size;
}
