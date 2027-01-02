// 0x1073dff4 OPEN flags=/O2 /Gr /Oa /Zp1 size=202
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// EncSetOffsets in the debug symbols of a later release of this program.
struct LABEL { int unk0; int f4; int f8; int fc; int unk10[5]; int f24; int unk28[2]; char f30; };
struct TUPLE { TUPLE *next; int f4; unsigned char f8; unsigned char f9; unsigned short fa : 12; unsigned short base : 4; int unkc; unsigned short f10; unsigned char f12; char unk13; int f14; LABEL *f18; };
struct BLOCK { int unk0[7]; TUPLE *f1c; };
struct LIST { BLOCK *f0; };
struct SYMBOL { int unk0[3]; int fc; int unk10; unsigned char f14; char unk15[15]; int f24; char unk28[0x37]; int f5f; int f63; int f67; };
struct FUNC { SYMBOL *f0; int unk4; LIST *f8; int unkc[6]; int f24; };
struct SEGMENT { int unk0[3]; int fc; int unk10[6]; int f28; };
extern int g_1079bc20;
extern int g_1079bc24;
extern int g_107ac054;
extern int g_107ac05c;
extern int g_107ac064;
extern int g_107ac0b0;
extern SEGMENT *g_107ac1b0;
extern int g_107ac2fc;
extern int g_107ac354;
extern int g_107ac384;
extern int g_107ac388;
SEGMENT *fn_10740e7b(int);
SEGMENT *fn_10754139(SYMBOL *, SEGMENT *);
int fn_1073e262(int, int *);
void fn_10702120(TUPLE *, TUPLE *);
TUPLE *fn_1074f656(int, int, void (*)(TUPLE *, TUPLE *), TUPLE *);

void fn_1073dff4(FUNC *func, int insert)
{
    int saved384 = g_107ac384;
    int saved388 = g_107ac388;
    int inOther = 0;
    SYMBOL *symbol = func->f0;
    SEGMENT *segment = fn_10740e7b(symbol->f24);
    int offset = -1;
    int entry;
    int savedOffset;
    int pad;
    int kind;
    TUPLE *t;
    TUPLE *next;
    TUPLE *padding;

    for (t = func->f8->f0->f1c; t; t = next) {
        next = t->next;
        if (t->f10) {
            g_107ac354 = func->f24 + t->f10;
            if (!g_1079bc24)
                g_1079bc20 = fn_1073e262(g_107ac354, &g_1079bc24);
        }
        switch (t->f8) {
        case 0xc: case 0xd: case 0xe: case 0xf: case 0x10:
        case 0x11: case 0x12: case 0x13: case 0x14: case 0x15:
            offset += t->f12;
            break;
        case 0x16:
            switch (t->f4) {
            case 0x1b7:
                symbol->f67 = offset == -1 ? 0 : offset - symbol->fc;
                break;
            case 0x1b4:
                if (!t->f12) {
                    if (entry) {
                        entry = 0;
                        symbol->f63 = offset == -1 ? 0 : offset - symbol->fc;
                    }
                    if (!g_107ac054 && g_107ac2fc)
                        t->f18->f4 = offset;
                }
                break;
            case 0x1b5:
                if (!t->f12 && !g_107ac054 && g_107ac2fc)
                    t->f18->f8 = offset;
                break;
            case 0x1ba:
                pad = (t->f14 - offset) & (t->f14 - 1);
                if (pad && insert) {
                    padding = fn_1074f656(0xa9, 0x6000, fn_10702120, t);
                    padding->f12 = pad;
                    padding->f9 |= 2;
                }
                offset += pad;
                break;
            case 0x1b3: case 0x1b6: case 0x1b8: case 0x1b9:
                break;
            default:
                __assume(0);
            }
            break;
        case 0x17:
            if (g_107ac05c)
                symbol->fc = segment->fc;
            else
                symbol->fc = segment->fc;
            offset = symbol->fc;
            entry = 1;
            break;
        case 0x18:
            if (inOther)
                offset = savedOffset;
            if (offset == -1)
                symbol->f5f = 0;
            else
                symbol->f5f = offset - symbol->fc;
            break;
        case 0x1a:
            kind = t->f18->f30;
            if (kind == 2) {
                if (insert && t->next->f4 == 0xbb && t->next->fa == 4 && g_107ac0b0 && g_107ac054) {
                    pad = -offset & 3;
                    if (pad)
                        fn_1074f656(0xa9, 0x6000, fn_10702120, t)->f12 = pad;
                    offset += pad;
                }
            } else if (kind == 0x54 || kind == 0x55) {
                if (!inOther) {
                    g_107ac384 = 0;
                    g_107ac388 = 0;
                    savedOffset = offset;
                    inOther = 1;
                    if (!(symbol->f14 & 0x20) && !g_107ac064)
                        segment = g_107ac1b0;
                    else
                        segment = fn_10754139(symbol, g_107ac1b0);
                    offset = segment->fc;
                }
            }
            t->f18->fc = offset;
            t->f18->f24 = segment->f28;
            break;
        case 0x19:
            break;
        }
    }
    g_107ac384 = saved384;
    g_107ac388 = saved388;
}
