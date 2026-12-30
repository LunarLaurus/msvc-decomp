// 0x00405da1 MATCH flags=/O1 /MD size=162
#include <io.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#undef getchar

extern "C" char g_00409a3c[];
extern "C" int fn_00406347(void);
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405b55(int, const char *, ...);

extern "C" void fn_00405da1(void)
{
    int rows;
    int id;
    int c;
    char *text;

    if (_isatty(1))
        rows = fn_00406347() - 1;
    else
        rows = 0x7fffffff;
    if (rows < 1)
        rows = 1;
    for (id = 501;; id++) {
        if (id != 501 && (id - 501) % rows == 0) {
            fn_00405b55(1, fn_00405e43(313));
            while ((c = getchar()) != '\n' && c != EOF)
                ;
        }
        text = fn_00405e43(id);
        if (strcmp(text, g_00409a3c) == 0 || !*text)
            break;
        fn_00405b55(1, text);
    }
    exit(0);
}
