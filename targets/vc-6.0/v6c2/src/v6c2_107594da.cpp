// 0x107594da OPEN flags=/O2 /Gr /Ow size=501
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct FILE;
struct HEADER { unsigned short machine; unsigned short sections; long time; long symbols; long count; unsigned short optional; unsigned short flags; };
struct SECTION { char unk0[0x12]; short f12; };
struct BUFFER;
struct PHYSICAL { PHYSICAL *next; BUFFER *f4; };
struct TABLE { PHYSICAL *f0; int unk4; unsigned short f8; };
struct SYMBOL { int f0; unsigned f4; };
struct LIST;
extern int g_107ac5cc, g_107ac620, g_107ac064, g_107ac628, g_107ac62c, g_107ac624;
extern int g_107ac640;
extern FILE *g_10799918;
extern LIST *g_107ac644;
extern TABLE *g_107ac648;
extern unsigned short g_107998b8;
extern long (*g_107998dc)();
extern unsigned g_107998f4;
extern SYMBOL **g_107998f0;
extern void (*g_107998b4)(int, const char *, int);
extern LIST *g_107ac67c;
extern LIST *g_107ac684;
extern "C" __declspec(dllimport) int __cdecl fseek(FILE *, long, int);
extern "C" __declspec(dllimport) long __cdecl ftell(FILE *);
extern "C" __declspec(dllimport) unsigned __cdecl fwrite(const void *, unsigned, unsigned, FILE *);
void fn_10781cf0();
void fn_10781d61();
void fn_107596cf(int);
void fn_10782c13(int);
SECTION *fn_107590fa(LIST *);
void fn_10759149(SECTION *);
void fn_1076b92b(long);
void fn_10782b90();
void fn_107597a2(SYMBOL *);
void fn_10759a55(BUFFER *);
int fn_10740c27(LIST *);
void fn_10759216(LIST *);

void fn_107594da()
{
    HEADER header;
    int size;
    unsigned i;
    unsigned n;
    SECTION *section;
    PHYSICAL *p;

    if (g_107ac5cc) {
        fn_10781cf0();
        fn_10781d61();
        g_107ac620 = 1;
    }
    if (!(unsigned short)g_107ac640)
        fn_107596cf(0);
    fseek(g_10799918, (unsigned short)g_107ac640 * 40 + 20, 0);
    if (g_107ac064) {
        if (g_107ac5cc) {
            n = (unsigned short)g_107ac640 * 40;
            if (n > g_107ac628 - 20)
                fn_10782c13(n - g_107ac628 + 20);
            g_107ac62c = 1;
        }
        while ((section = fn_107590fa(g_107ac644)) != 0) {
            if (section->f12 & 16 && section->f12 & 1)
                fn_10759149(section);
        }
        if (!g_107ac5cc)
            g_107ac624 = ftell(g_10799918);
        else {
            fseek(g_10799918, g_107ac624, 0);
            g_107ac62c = 0;
        }
    }
    while ((section = fn_107590fa(g_107ac644)) != 0) {
        if (g_107ac064 && section->f12 & 16)
            continue;
        if (section->f12 & 1 && !(section->f12 & 4))
            fn_10759149(section);
    }
    header.machine = g_107998b8;
    header.sections = g_107ac648->f8;
    header.time = g_107998dc();
    header.optional = 0;
    header.flags = 0;
    header.count = g_107998f4;
    header.symbols = ftell(g_10799918);
    if (g_107ac064) {
        fn_1076b92b(header.time);
        fn_1076b92b(g_107ac624);
        fn_10782b90();
    }
    for (i = 0; i < g_107998f4; i++) {
        SYMBOL *symbol = g_107998f0[i];

        if (g_107ac064 && symbol->f0 == 3) {
            n = symbol->f4;
            if (n > 0) {
                fn_1076b92b(i);
                fn_1076b92b(n);
            }
        }
        fn_107597a2(symbol);
    }
    if (g_107ac064) {
        fn_1076b92b(0);
        fn_1076b92b(0);
    }
    fseek(g_10799918, 0, 0);
    if (fwrite(&header, sizeof(HEADER), 1, g_10799918) != 1)
        g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0x4e9);
    ftell(g_10799918);
    for (p = g_107ac648->f0; p; p = p->next) {
        if (p->f4)
            fn_10759a55(p->f4);
    }
    fseek(g_10799918, 0, 2);
    size = fn_10740c27(g_107ac67c) + 4;
    if (fwrite(&size, 4, 1, g_10799918) != 1)
        g_107998b4(14, "E:\\8168\\vc98\\p2\\src\\P2\\coffemit.c", 0x4ff);
    fn_10759216(g_107ac67c);
    if (g_107ac684) {
        fseek(g_10799918, 0, 2);
        fn_10759216(g_107ac684);
    }
}
