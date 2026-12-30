// 0x104551a5 MATCH flags=/O2 size=81
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int unk4[255]; };
int fn_1043c8ba(S1 *, int, int, int);
int fn_1044dd5b(S1 *, int, int, int);

int fn_104551a5(int p1, int p2, int p3)
{
    S1 loc1024;

    fn_1043c8ba(&loc1024, p2, 0x400, (int)&p3);
    return fn_1044dd5b(&loc1024, strlen((const char *)&loc1024), 1, p1);
}
