// 0x107579ff OPEN flags=/O2 /Gr /Ow size=17
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// unconcat in the debug symbols of a later release of this program.
extern int g_1079928c;
char **fn_10797237(char *);

void fn_107579ff(char *from)
{
    char **argv;
    char *to;
    int quoted = 0;

    if (from) {
        argv = fn_10797237(from);
        while (*from) {
            while (*from == ' ')
                from++;
            if (*from) {
                *argv++ = from;
                to = from;
                g_1079928c++;
                while (*from && (*from != ' ' || quoted)) {
                    if (*from == '"') {
                        if (from[-1] == '\\')
                            to[-1] = '"';
                        else
                            quoted = !quoted;
                    } else
                        *to++ = *from;
                    from++;
                }
                if (*from)
                    from++;
                *to = 0;
            }
        }
        *argv = 0;
    }
}
