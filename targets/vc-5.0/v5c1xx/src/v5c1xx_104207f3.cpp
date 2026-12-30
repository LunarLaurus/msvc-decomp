// 0x104207f3 OPEN flags=/O2 size=151
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; unsigned int f4; int fn_1041d738(void); };
struct S2 { unsigned char f0; };
struct S3 { int fn_1041ee29(int); };
extern int g_104ba8c8;
extern int g_104ba8cc;
extern int g_104ba8f0;
extern unsigned int g_104ba8f4;
extern S2 *g_104bf498;
extern unsigned int g_104bf49c;
extern int g_104c6500;

S2 *fn_104207f3(int p1)
{
    int v3;
    S1 *v1;
    S2 *v2;
    S2 *v4;

    g_104ba8cc = g_104ba8f4;
    g_104ba8c8 = v3 = g_104ba8f0;
    if (p1) {
        v2 = (v1 = (S1 *)(p1 * 32 + (int)&g_104c6500))->f0;
        v1->f0 = (S2 *)(v2 + 0x30);
        if ((int)(S2 *)(v2 + 0x30) > v1->f4) {
            v1->fn_1041d738();
            goto L10420827;
        }
L10420827:
        v4 = v2;
L10420829:
        if (v4) {
            v4->f0 = -0x10;
            memcpy((void *)(v4 + 8), (void *)&g_104ba8c8, 0x28);
            return v4;
        }
        return 0;
    }
    if (g_104bf49c < 48) {
        ((S3 *)&g_104bf498)->fn_1041ee29(0x30);
    }
    v4 = g_104bf498;
    g_104bf498 += 0x30;
    g_104bf49c -= 0x30;
    goto L10420829;
}
