// 0x1078c6a3 OPEN flags=/O2 /Gr /Ow size=464
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1078c7c5 differs
// DISTANCE order=39 size=0 slots=0 regs_local=0 regs_eval=0 bytes=262
// LiSetCurSource in the debug symbols of a later release of this program.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
#include <string.h>
struct SOURCE { SOURCE *next; char *f4; FILE *f8; int fc; int f10; int f14; };
extern SOURCE *g_107ae024;
extern SOURCE *g_1079d72c;
extern SOURCE *g_1079d730[5];
extern int g_1079d718, g_1079d720, g_1079d744, g_107ae014, g_107ae01c, g_107ae020;
extern FILE *g_1079d71c;
void *fn_10701011(int, int);
char *fn_10796f3a(int);
__declspec(noreturn) void fn_10796efc(int, char *, char *);

void fn_1078c6a3(char *name)
{
    int i;

    if (g_107ae024) {
        g_107ae024->fc = g_1079d718;
        g_107ae024->f10 = g_1079d744;
    }
    for (g_107ae024 = g_1079d72c; g_107ae024; g_107ae024 = g_107ae024->next) {
        if (!strcmp(g_107ae024->f4, name))
            break;
    }
    if (g_107ae024 && g_107ae024->f14) {
        for (i = 0; g_1079d730[i] != g_107ae024; i++)
            ;
        for (; i < g_107ae014 - 1; i++)
            g_1079d730[i] = g_1079d730[i + 1];
        g_1079d730[i] = g_107ae024;
    } else {
        if (g_107ae014 >= 5) {
            fclose(g_1079d730[0]->f8);
            g_1079d730[0]->f14 = 0;
            for (i = 0; i < 4; i++)
                g_1079d730[i] = g_1079d730[i + 1];
            g_107ae014--;
        }
        if (!g_107ae024) {
            g_107ae024 = (SOURCE *)fn_10701011(0, 24);
            g_107ae024->next = g_1079d72c;
            g_107ae024->f4 = name;
            g_107ae024->fc = 0;
            g_1079d72c = g_107ae024;
        }
        g_107ae024->f8 = fopen(name, "rb");
        if (!g_107ae024->f8)
            fn_10796efc(0x53, fn_10796f3a(0x138), g_107ae024->f4);
        g_107ae024->f10 = 0;
        g_107ae024->f14 = 1;
        g_1079d730[g_107ae014++] = g_107ae024;
        g_107ae01c = 0;
        g_107ae020 = 0;
    }
    g_1079d71c = g_107ae024->f8;
    g_1079d718 = g_1079d720 = g_107ae024->fc;
    g_1079d744 = g_107ae024->f10;
}
