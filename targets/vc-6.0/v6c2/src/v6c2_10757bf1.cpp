// 0x10757bf1 OPEN flags=/O2 /Gr /Oa size=38
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10797116 differs
// DISTANCE order=222 size=474 slots=2 regs_local=0 regs_eval=0 bytes=3
// substr in the debug symbols of a later release of this program.
#define _CRTIMP __declspec(dllimport)
#include <string.h>
struct SUBOPT { int f0; int f4; int *f8; };
struct LIST { int f0; char *f4[1]; };
struct OPTION { char *f0; union { int *f4; char **f4s; SUBOPT *f4o; LIST *f4l; }; char unk8; unsigned char f9; };
extern char *g_1079f5c0;
__declspec(noreturn) void __cdecl fn_10796aa0(int, ...);
__declspec(noreturn) void fn_1076a8ea(const char *, int);
int fn_10757cce(char *);

void fn_10757bf1(OPTION *option, char *s, int copy)
{
    SUBOPT *sub;
    LIST *list;
    char *old;
    char *name;
    int count;

    switch (option->f9) {
    case 1:
        *option->f4 = 1;
        break;
    case 5:
        *option->f4 = 0;
        break;
    case 39:
        old = *option->f4s;
        if (old) {
            name = _strdup(option->f0);
            name[strlen(name) - 1] = 0;
            fn_10796aa0(0x5d, name, old, s);
        }
    case 34:
        *option->f4s = copy ? _strdup(s) : s;
        break;
    case 36:
        *option->f4 = fn_10757cce(s);
        break;
    case 38:
        list = option->f4l;
        count = list->f0;
        if (count <= 0)
            fn_10796aa0(0x5e, option->f0, s);
        name = copy ? _strdup(s) : s;
        list->f0 = count - 1;
        list->f4[list->f0] = name;
        break;
    case 35:
        for (; *s; s++) {
            for (sub = option->f4o; sub->f0; sub++) {
                if (*s == (char)sub->f0) {
                    switch (sub->f4) {
                    case 1:
                        *sub->f8 = 1;
                        break;
                    case 5:
                        *sub->f8 = 0;
                        break;
                    case 36:
                        *sub->f8 = fn_10757cce(s);
                        while (*s >= '0' && *s <= '9')
                            s++;
                        s--;
                        break;
                    default:
                        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\Common\\getflags.c", 0xd3);
                    }
                    break;
                }
            }
            if (!sub->f0)
                fn_10796aa0(0x30, *s, g_1079f5c0);
        }
        break;
    default:
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\Common\\getflags.c", 0xdd);
    }
}
