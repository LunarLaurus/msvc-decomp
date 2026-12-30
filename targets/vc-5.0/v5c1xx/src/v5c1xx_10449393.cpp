// 0x10449393 MATCH flags=/O2 size=84
#include <string.h>
typedef struct S1 S1;
struct S1 { int f0; int unk4[255]; };
int fn_10433f6d(S1 *, int, int, int);
int fn_104420f5(S1 *, int, int, int);

void fn_10449393(int p1, int p2, unsigned int p3)
{
    S1 loc1024;
    int v0;

    fn_10433f6d(&loc1024, p2, 0x400, (int)&p3);
    fn_104420f5(&loc1024, v0 = strlen((const char *)&loc1024), 1, p1);
}
