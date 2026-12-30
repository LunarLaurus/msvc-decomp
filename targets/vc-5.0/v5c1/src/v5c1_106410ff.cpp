// 0x106410ff MATCH flags=/O2 size=84
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int unk4[255]; };
int fn_1060d0d8(S1 *, int, int, int);
char fn_10622f25(S1 *, int, int, int);

int fn_106410ff(int p1, int p2, int p3)
{
    int v0;
    S1 loc1024;

    fn_10622f25(&loc1024, p2, 0x400, (int)&p3);
    return fn_1060d0d8(&loc1024, v0 = strlen((const char *)&loc1024), 1, p1);
}
