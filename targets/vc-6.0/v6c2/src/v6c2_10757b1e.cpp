// 0x10757b1e OPEN flags=/O2 /Gr /Oa size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// crack_cmd in the debug symbols of a later release of this program.
struct ENTRY { char *f0; int unk4; unsigned char f8; unsigned char f9; };
extern char *g_1079f5c0;
extern char *g_107ae44c;
void fn_10757bf1(ENTRY *, char *, int);
int fn_107971d0(char *, char *, int);

int fn_10757b1e(ENTRY *entry, char *text, char *(*next)(), int context)
{
    char *pattern;
    char *s;

    if (text) {
        g_1079f5c0 = text;
        for (; entry->f9; entry++) {
            pattern = entry->f0;
            s = text;
            for (;;) {
                switch (*pattern) {
                case '-':
                    if (*s != '-')
                        goto mismatch;
                    s++;
                    pattern++;
                    break;
                case '*':
                    if (!*s || !fn_107971d0(pattern, s, entry->f9))
                        goto mismatch;
                    fn_10757bf1(entry, s, context);
                    return entry->f8;
                default:
                    if (*pattern++ != *s++)
                        goto mismatch;
                    break;
                case 0:
                    if (*s)
                        goto mismatch;
                    if (entry->f9 & 32)
                        fn_10757bf1(entry, g_107ae44c = next(), context);
                    else
                        fn_10757bf1(entry, 0, context);
                    return entry->f8;
                case '#':
                    if (!*s)
                        fn_10757bf1(entry, g_107ae44c = next(), context);
                    else
                        fn_10757bf1(entry, s, context);
                    return entry->f8;
                }
            }
mismatch:
            ;
        }
    }
    return 0;
}
