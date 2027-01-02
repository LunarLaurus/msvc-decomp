// 0x1078d1fa OPEN flags=/O2 /Gr /Oa size=503
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LiPrintInitData in the debug symbols of a later release of this program.
extern char g_107ae028[];
extern int g_107ae02c;
int __cdecl fn_10796518(const char *, ...);
void fn_1078ca09(int);
int fn_1078dd8f(int);

void fn_1078d1fa(char *data, int count)
{
    int first = 1;
    int quoted = 0;
    unsigned char c;

    fn_1078ca09(8);
    g_107ae02c += fn_10796518("DB");
    fn_1078ca09(16);
    if (g_107ae02c > 72)
        g_107ae02c = 71;
    while (count--) {
        if (g_107ae02c > 72) {
            if (quoted) {
                fn_10796518("%c", '\'');
                quoted = 0;
            }
            g_107ae02c = 0;
            fn_10796518(g_107ae028);
            fn_1078ca09(8);
            g_107ae02c += fn_10796518("DB\t");
            first = 1;
        }
        c = *data++;
        if (fn_1078dd8f(c)) {
            if (!quoted) {
                if (!first)
                    g_107ae02c += fn_10796518(", ");
                g_107ae02c += fn_10796518("%c", '\'');
                quoted = 1;
            }
            if (c == '\'')
                g_107ae02c += fn_10796518("%c", '\'');
            g_107ae02c += fn_10796518("%c", c);
        } else {
            if (quoted) {
                g_107ae02c += fn_10796518("%c", '\'');
                quoted = 0;
            }
            if (!first)
                g_107ae02c += fn_10796518(", ");
            g_107ae02c += fn_10796518("0%xH", c);
        }
        first = 0;
    }
    if (quoted)
        g_107ae02c += fn_10796518("%c", '\'');
}
