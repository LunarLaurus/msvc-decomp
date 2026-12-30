// 0x10633a43 MATCH flags=/O2 size=81
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int unk4[255]; };
int fn_1061e1ff(S1 *, int, int, int);
int fn_1063383f(S1 *, int, int, int);

int fn_10633a43(int p1, int p2, int p3)
{
    S1 loc1024;

    fn_1061e1ff(&loc1024, p2, 0x400, (int)&p3);
    return fn_1063383f(&loc1024, strlen((const char *)&loc1024), 1, p1);
}
