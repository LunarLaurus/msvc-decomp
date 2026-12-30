// 0x00402365 MATCH flags=/O1 /MD size=215
#include <ctype.h>
#include <string.h>

struct Entry { char *name; char *letters; };

extern "C" void fn_00401cb7(char **, int *, int);

extern "C" void fn_00402365(Entry *entry, char *arg)
{
    char text[32];
    char *args[2];
    int i;
    char *p;
    char *q;
    int n;

    args[0] = text;
    args[1] = 0;
    text[0] = *arg++;
    n = strlen(entry->name);
    memcpy(text + 1, arg, n);
    arg += n;
    n++;
    while (*arg) {
        p = text + n;
        q = strchr(entry->letters, (unsigned char)*arg);
        *p++ = *arg++;
        if (q) {
            for (q++; *q != ':' && *q; q++) {
                if (*q == '#') {
                    while (isdigit((unsigned char)*arg))
                        *p++ = *arg++;
                } else if (*q == '*') {
                    while (*arg)
                        *p++ = *arg++;
                    break;
                } else {
                    if (*q != *arg)
                        break;
                    *p++ = *arg++;
                }
            }
        }
        *p = 0;
        i = 0;
        fn_00401cb7(args, &i, 1);
    }
}
