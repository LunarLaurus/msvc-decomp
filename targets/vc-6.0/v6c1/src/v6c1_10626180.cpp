// 0x10626180 OPEN flags=/O2 size=169
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *fn_10602bae(int); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int unk4[127]; };
struct S4 { int fn_1060ad9f(void); };
extern int g_1065214c;
extern int g_10653a4c;
extern int g_1065db2c;
extern int g_1065db38;
extern int g_1065ff44;
extern int g_10669ca4;
int fn_1061e1e2(S3 *, int, int, int);
int fn_106200d7(S3 *, int);

int fn_10626180(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S3 loc0;

    v0 = g_1065ff44;
    if (g_1065db38 != v0) {
        v1 = ((S1 *)&g_1065db2c)->fn_10602bae(v0);
        v2 = v1;
        v3 = g_1065ff44;
    } else {
        v2 = (S2 *)&g_1065db38;
        v3 = v0;
    }
    fn_1061e1e2(&loc0, (int)&g_10653a4c, 0x10, ((v2->f4 - v2->f0) + v3) + 1);
    v4 = g_1065214c;
    ((int (*)(S3 *, int, int, int))v4)(&loc0, strlen((const char *)(&loc0)), 1, g_10669ca4);
    v5 = ((S4 *)&g_1065ff44)->fn_1060ad9f();
    v6 = fn_106200d7(&loc0, v5);
    v7 = ((int (*)(S3 *, int, int, int))v4)(&loc0, v6 - ((int)(&loc0)), 1, g_10669ca4);
    return v7;
}
