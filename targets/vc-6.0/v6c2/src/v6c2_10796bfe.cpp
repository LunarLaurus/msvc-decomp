// 0x10796bfe OPEN flags=/O2 /Gr /Oa size=388
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// message in the debug symbols of a later release of this program.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
#include <string.h>
extern int g_107ac314, g_107ac350, g_107ac354, g_107ac35c;
extern char *g_1079f41c;
int fn_1073e262(int, char **);
char *fn_10796f3a(int);
void __cdecl fn_10796d82(char *, const char *, ...);
void __cdecl fn_10796d9a(char *, char *, char *);

void __cdecl fn_10796bfe(int kind, int number, char *text, char *args)
{
    char buffer[0x920];
    char *out = buffer;
    char *file;
    char *prefix;
    int line;

    line = g_107ac354;
    if (g_107ac350) {
        if (!line)
            line = g_107ac35c + 1;
        line = fn_1073e262(line, &file);
    } else
        file = g_1079f41c;
    if (file && *file) {
        fn_10796d82(buffer, "%s(%ld) : ", file, line);
        out = buffer + strlen(buffer);
    }
    if (kind) {
        switch (kind) {
        case 1000:
            prefix = fn_10796f3a(0x12f);
            break;
        case 2000:
            prefix = fn_10796f3a(0x12e);
            break;
        default:
            prefix = fn_10796f3a(0x12d);
            break;
        }
        strcpy(out, prefix);
        out += strlen(prefix);
        fn_10796d82(out, " %c%d: ", g_107ac314 ? 0x46 : 0x43, kind + number);
        out += strlen(out);
    }
    fn_10796d9a(out, text, args);
    fwrite(buffer, strlen(buffer), 1, stderr);
    fwrite("\n", 1, 1, stderr);
}
