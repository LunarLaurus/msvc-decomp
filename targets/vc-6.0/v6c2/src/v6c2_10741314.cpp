// 0x10741314 OPEN flags=/O2 /Gr /Oa /Zp1 size=684
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// RdrReturn in the debug symbols of a later release of this program.
struct TSYM;
struct NAME;
struct TAG { int unk0[3]; };
struct SYMBOL { int unk0; unsigned char f4; char unk5[7]; int fc; int f10; unsigned f14; int unk18; TSYM *f1c; int unk20; int f24; int f28; char unk2c[5]; unsigned char f31; int unk32; unsigned f36; char unk3a[12]; int f46; char unk4a[5]; int f4f; char unk53[32]; unsigned f73; };
extern unsigned short g_107ac636;
extern int g_107ac5cc;
extern TAG g_107ac5fc;
extern TAG g_107ac608;
void fn_1076a8ea(const char *, int);
SYMBOL *fn_10740e7b(int);
unsigned short fn_1074065b(SYMBOL *);
int fn_107415c0(int);
int fn_107415ed(SYMBOL *);
NAME *fn_1074160b(SYMBOL *);
TSYM *fn_1074041a(NAME *, unsigned short, unsigned char, int, int, int);
TSYM *fn_1075681f(NAME *, unsigned short, int, int, int, TSYM *, int, int);
void fn_10759001(TAG *, NAME *, TAG *, int);
void fn_10782dad(int);

void fn_10741314(SYMBOL *s)
{
    SYMBOL *other;
    unsigned char kind;
    unsigned short type;
    int offset;

    if (s->f31 & 1)
        return;
    if (!(s->f31 & 4))
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\coff.c", 0x304);
    s->f31 |= 1;
    switch (s->f4) {
    case 4:
        if (s->f36 & 0x800)
            fn_10759001(&g_107ac5fc, fn_1074160b(s), 0, 0);
        if (s->f36 & 0x8000) {
            other = fn_10740e7b(s->f4f);
            other->f31 |= 4;
            other->f73 |= 0x20;
            fn_10741314(other);
            if (!other->f1c)
                other->f1c = fn_1074041a(fn_1074160b(other), g_107ac636, 2, 0, fn_107415ed(other), other->f28);
            s->f1c = fn_1075681f(fn_1074160b(s), g_107ac636, 0x69, s->fc, fn_107415ed(s), other->f1c, 2, s->f28);
            break;
        }
        switch (s->f36 >> 4 & 15) {
        case 3:
        case 5:
            break;
        case 4:
            if ((s->f14 & 12) == 12) {
                kind = 3;
                type = g_107ac636;
                offset = s->f46;
            } else {
                kind = 2;
                type = g_107ac636;
                offset = 0;
            }
            s->f1c = fn_1074041a(fn_1074160b(s), type, kind, offset, fn_107415ed(s), s->f28);
            break;
        default:
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\coff.c", 0x3ca);
            __assume(0);
        }
        break;
    case 3:
        offset = s->fc;
        type = fn_1074065b(fn_10740e7b(s->f24));
        s->f1c = fn_1074041a(fn_1074160b(s), type, 6, offset, fn_107415ed(s), fn_107415c0(s->f28) ? s->f28 : 0);
        return;
    case 1:
        if (s->f4 == 1 && ((s->f36 & 0x70) == 0x10 || (s->f36 & 0x70) == 0x30))
            break;
        if (s->f36 & 0x800)
            fn_10759001(&g_107ac5fc, fn_1074160b(s), &g_107ac608, 0);
        switch (s->f36 >> 7 & 15) {
        case 4:
            kind = 3;
            offset = s->fc;
            type = fn_1074065b(fn_10740e7b(s->f24));
            break;
        case 1:
            kind = 2;
            offset = s->f14 & 0x80000 ? 4 : s->fc;
            if (g_107ac5cc && s->f14 & 0x20 && fn_107415c0(s->f28))
                fn_10782dad(s->f28);
            type = fn_1074065b(fn_10740e7b(s->f24));
            break;
        case 3:
            offset = s->f10;
            kind = 2;
            type = g_107ac636;
            break;
        case 2:
            offset = 0;
            kind = 2;
            type = g_107ac636;
            break;
        default:
            __assume(0);
        }
        s->f1c = fn_1074041a(fn_1074160b(s), type, kind, offset, fn_107415ed(s), fn_107415c0(s->f28) ? s->f28 : 0);
        break;
    }
}
