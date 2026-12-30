// 0x104305b8 OPEN flags=/O2 size=141
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int f4; int fn_10406c22(void); };
struct S2 { char f0; };
struct S3 { int fn_104065fc(int); };
extern int g_104d4680;
extern int g_104d4700;
extern S2 *g_104dcde0;
extern int g_104dcde4;
extern int g_104e4550;

S2 *fn_104305b8(int a)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;

    g_104d4680 = g_104d4700;
    if (a) {
        v0 = a << 5;
        v1 = (S1 *)(v0 + ((int)((int)&g_104e4550)));
        v2 = v1->f0;
        v3 = (S2 *)((char *)v2 + 48);
        v1->f0 = v3;
        if ((unsigned int)(int)v3 > (unsigned int)v1->f4) {
            v1->fn_10406c22();
        }
        v5 = v2;
    } else {
        if ((unsigned int)g_104dcde4 < 48) {
            ((S3 *)&g_104dcde0)->fn_104065fc(0x30);
        }
        v4 = g_104dcde0;
        g_104dcde0 = (S2 *)((char *)g_104dcde0 + 0x30);
        g_104dcde4 -= 0x30;
        v5 = v4;
    }
    if (v5) {
        v5->f0 = 0xf2;
        memcpy((void *)((int)((char *)v5 + 8)), (void *)((int)((int)&g_104d4680)), 0x28);
        return v5;
    }
    return 0;
}
