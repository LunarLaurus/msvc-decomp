// 0x0044ec30 MATCH flags=/O2 /Gr /Ow size=69
#include <stdio.h>
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
S1 *fn_00401471(int, __int64);
int fn_00402585(int, S1 *);

char fn_0044ec30(int p1, short p2, char p3)
{
    char v8;
    S1 *v2 = fn_00401471(0x1004, p2 & 0xffff);

    fn_00402585(p1, v2);
    v2->f11 = v8 = ((p3 & 1) * 8) | (v2->f11 & 0xf7);
    return v8;
}
