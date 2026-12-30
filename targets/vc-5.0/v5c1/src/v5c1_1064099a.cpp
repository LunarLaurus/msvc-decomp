// 0x1064099a MATCH flags=/O2 size=64
#include <string.h>
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int fc; int unk10; int unk14; };
extern int g_10662958;
int fn_1063f910(int);
int fn_1063fd0b(S1 *);

int __stdcall fn_1064099a(int p1)
{
    S1 loc24;

    memcpy((void *)&loc24, (void *)&g_10662958, 0x18);
    loc24.f0 = 0xf;
    loc24.fc = fn_1063f910(p1);
    return fn_1063fd0b(&loc24);
}
