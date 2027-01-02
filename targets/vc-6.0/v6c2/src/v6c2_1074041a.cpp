// 0x1074041a OPEN flags=/O2 /Gr /Oa size=226
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SECT { int unk0[12]; unsigned short f30; };
struct SEC { SECT *f0; };
struct SYMBOL { int unk0[2]; int f8; short fc; short fe; char f10; char f11; };
struct RECORD { int f0; int f4; SYMBOL *f8; };
extern void *(__fastcall *g_107996d4)(int);
extern RECORD **g_107998f0;
extern int g_10799904, g_107ac064, g_107ac5cc, g_107ac620, g_107ac644;
extern unsigned short g_107ac636, g_107ac638;
int fn_1078297b(unsigned);
SEC *fn_10740a40(int, int);
void fn_107404fc(SYMBOL *, const char *, int);
void fn_10781b80(int, unsigned short, int);
int fn_107815c2(RECORD *);
int fn_107403dd(RECORD *);

int fn_1074041a(const char *name, unsigned short section, char type, int value, unsigned short flags, unsigned id)
{
    int index;
    RECORD *record;
    SYMBOL *symbol;

    if (g_107ac5cc && id > 0) {
        index = fn_1078297b(id);
        if (index) {
            symbol = g_107998f0[index]->f8;
            if (section > 0)
                symbol->fc = g_107ac620 ? fn_10740a40(g_107ac644, section)->f0->f30 : -2 - fn_10740a40(g_107ac644, section)->f0->f30;
            symbol->f8 = value;
            if (!section && (flags & 0x30) == 0x20)
                fn_107404fc(symbol, name, 0);
            return index;
        }
    }
    if (g_107ac064 && !g_10799904)
        fn_10781b80(1, section, 0);
    record = (RECORD *)g_107996d4(12);
    symbol = (SYMBOL *)g_107996d4(18);
    symbol->f8 = value;
    symbol->f10 = type;
    if (section == g_107ac636)
        symbol->fc = 0;
    else if (section == g_107ac638)
        symbol->fc = -1;
    else
        symbol->fc = g_107ac620 ? fn_10740a40(g_107ac644, section)->f0->f30 : -2 - fn_10740a40(g_107ac644, section)->f0->f30;
    symbol->fe = flags;
    symbol->f11 = 0;
    fn_107404fc(symbol, name, 0);
    record->f0 = 3;
    record->f8 = symbol;
    record->f4 = id;
    if (g_107ac064)
        return fn_107815c2(record);
    return fn_107403dd(record);
}
