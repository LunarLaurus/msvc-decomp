// 0x10774426 OPEN flags=/O2 /Gr /Oa /Zp1 size=385
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MdModuleBegin in the debug symbols of a later release of this program.
struct SYM { int unk0[6]; char *f18; char unk1c[22]; SYM *f32; char unk36[12]; char f42; char unk43; char f44; };
extern char g_107ae028[];
extern int g_107ae02c;
extern int g_107ac08c;
extern SYM *g_107ac390;
extern char *g_10799324;
extern SYM *g_107992ec;
extern int g_1079d728;
int __cdecl fn_10796518(const char *, ...);
void fn_1078dafb(SYM *, int);
void fn_1078dc4c(SYM *);
void fn_1076a8ea(const char *, int);

void fn_10774426(char *name)
{
    int count = 0;
    SYM *sym;
    char *text;

    fn_10796518("\tTITLE\t%s\n\t.386P", name);
    g_107ae02c = 0;
    fn_10796518(g_107ae028);
    fn_10796518("include listing.inc");
    g_107ae02c = 0;
    fn_10796518(g_107ae028);
    if (g_107ac08c)
        g_107ae02c += fn_10796518("if @Version gt 510\n.model FLAT\nelse\n");
    for (sym = g_107ac390; sym; sym = sym->f32) {
        if (sym->f44 != 10 && sym->f44 != 9) {
            fn_1078dafb(sym, 1);
            fn_1078dc4c(sym);
        }
    }
    if (!g_107ac390)
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\x86\\mdlist.c", 0x5d);
    g_107ae02c += fn_10796518("%s\tGROUP", g_10799324);
    for (sym = g_107ac390; sym; sym = sym->f32) {
        if (sym->f42 == 0) {
            if (count++)
                fn_10796518(",");
            text = sym->f18;
            if (*text == '.')
                text++;
            g_107ae02c += fn_10796518(" %s", text);
        }
    }
    g_107ae02c = 0;
    fn_10796518(g_107ae028);
    if (g_107ac08c)
        text = "FLAT";
    else {
        text = g_107992ec->f18;
        if (*text == '.')
            text++;
    }
    fn_10796518("\tASSUME\tCS: %s, DS: %s, SS: %s\n", text, g_10799324, g_10799324);
    if (g_107ac08c)
        fn_10796518("endif\n");
    g_1079d728 = 0;
}
