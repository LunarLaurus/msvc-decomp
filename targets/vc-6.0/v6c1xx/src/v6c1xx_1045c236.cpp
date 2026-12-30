// 0x1045c236 OPEN flags=/O2 size=179
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int f4; };
struct S2 { S1 *fn_10403c30(int); };
struct S3 { int f0; int unk4[127]; };
struct S4 { int fn_10430158(void); };
extern int g_104bc184;
extern int g_104ca504;
extern int g_104d1cdc;
extern int g_104d1ce8;
extern int g_104d4700;
extern int g_104ded78;
int fn_1043ccb8(S3 *, int, int, int);
int fn_1045c1f0(S3 *, int);

int fn_1045c236(void)
{
    int v0;
    S1 *v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S3 loc0;

    v0 = g_104d4700;
    if (g_104d1ce8 == v0) {
        v2 = (S1 *)&g_104d1ce8;
        v3 = v0;
    } else {
        v1 = ((S2 *)&g_104d1cdc)->fn_10403c30(v0);
        v2 = v1;
        v3 = g_104d4700;
    }
    fn_1043ccb8(&loc0, (int)&g_104ca504, 0x10, ((v2->f4 - v2->f0) + v3) + 1);
    v4 = g_104bc184;
    ((int (*)(S3 *, int, int, int))v4)(&loc0, strlen((const char *)(&loc0)), 1, g_104ded78);
    v5 = ((S4 *)&g_104d4700)->fn_10430158();
    v6 = fn_1045c1f0(&loc0, v5);
    v7 = ((int (*)(S3 *, int, int, int))v4)(&loc0, v6 - ((int)(&loc0)), 1, g_104ded78);
    return v7;
}
