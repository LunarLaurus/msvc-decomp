// 0x1049bc78 MATCH flags=/O2 size=141
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int unk4; int f8; int unkc; int f10; int f14; };
extern int g_104cdc38;
int fn_1049ba68(int, int, S2 *);

int fn_1049bc78(int p1, int p2, S1 *p3)
{
    S2 loc24;

    memcpy((void *)&loc24, (void *)&g_104cdc38, 0x18);
    fn_1049ba68(p1, p2, &loc24);
    if (loc24.f0 & 0x2000) {
        p3->f0 = 0x2000;
        return 0;
    }
    if (loc24.f8 != 1) {
        p3->f0 = 0x3000;
        return 0;
    }
    if (loc24.f10) {
        p3->f0 = 0x3000;
        return 0;
    }
    p3->f0 = 0x200 | loc24.f0;
    return loc24.f14;
}
