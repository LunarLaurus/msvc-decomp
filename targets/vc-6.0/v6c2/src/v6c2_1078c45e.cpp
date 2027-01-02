// 0x1078c45e OPEN flags=/O2 /Gr /Ow size=274
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LiGetSrcLine in the debug symbols of a later release of this program.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
#include <string.h>
extern FILE *g_1079d71c;
extern unsigned g_1079d744;
extern long g_107ae01c;
extern unsigned g_107ae020;

int fn_1078c45e(char *text, unsigned line)
{
    char *end;
    int length;

    if (line <= g_107ae020) {
        g_107ae020 = 0;
        g_107ae01c = 0;
    }
    if (g_1079d744 >= line) {
        fseek(g_1079d71c, g_107ae01c, 0);
        g_1079d744 = g_107ae020;
    }
    for (; g_1079d744 != line; g_1079d744++) {
        if (!fgets(text, 256, g_1079d71c)) {
            *text = 0;
            return 0;
        }
        if (!strchr(text, '\n')) {
            length = strlen(text);
            if (length != 255) {
                text[length] = '\n';
                text[length + 1] = 0;
                return 0;
            }
            if (g_1079d744 == line - 1)
                return 1;
            g_1079d744--;
        }
    }
    if (!g_107ae020) {
        g_107ae01c = ftell(g_1079d71c);
        g_107ae020 = line;
    }
    end = strchr(text, '\r');
    if (end) {
        end[0] = '\n';
        end[1] = 0;
    }
    return 0;
}
