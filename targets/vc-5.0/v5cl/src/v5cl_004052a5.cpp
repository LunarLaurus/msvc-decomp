// 0x004052a5 MATCH flags=/O1 /MD size=143
#include <io.h>
#include <stdio.h>
#include <stdlib.h>
#undef getchar
extern "C" int fn_00405816(void);
extern "C" char *fn_00405334(int);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" void fn_004052a5(void)
{
    int rows;
    int id;
    int c;

    if (_isatty(1))
        rows = fn_00405816() - 1;
    else
        rows = 0x7fffffff;
    if (rows < 1)
        rows = 1;
    for (id = 501; id < 573; id++) {
        if (id != 501 && (id - 501) % rows == 0) {
            fn_00405069(1, fn_00405334(313));
            while ((c = getchar()) != '\n' && c != EOF)
                ;
        }
        fn_00405069(1, fn_00405334(id));
    }
    exit(0);
}
