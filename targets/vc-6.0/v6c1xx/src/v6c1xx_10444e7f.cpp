// 0x10444e7f OPEN flags=/O2 size=112
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { char f0; };
extern int g_104c4f98;
extern int g_104c4f9c;
extern int g_104c4fa0;
struct G104c4f9c { int f0; unsigned int f4; };
extern int g_104d1d00;
extern int g_104d2084;
extern int g_104d2818;
extern "C" __declspec(dllimport) int atoi(S1 *);

int fn_10444e7f(S1 *p1, int p2)
{
    if (p1) {
        for (; 1; ) {
            switch (p2) {
            case 0:
                goto L10444e99;
            case 1:
                g_104d2084 = atoi(p1);
                return 0;
            case 2:
                g_104d1d00 = atoi(p1);
                return 0;
            case 3:
                if ((g_104d2818 = atoi(p1)) != 0) {
                    return p2 = 0;
                }
                g_104d2818 = 0x64;
                return p2 = 0;
            default:
                goto L10444ee4;
            }
L10444e99:
            if (!memcmp((void *)p1, (void *)&((G104c4f9c *)&g_104c4f9c)->f4, 3)) {
                p1 += 3;
                p2 = 1;
                goto L10444ee4;
            }
            if (memcmp((void *)p1, (void *)&g_104c4f98, 3)) {
                break;
            }
            p1 += 3;
            p2 = 2;
L10444ee4:
            if (!p1->f0) {
                return p2;
            }
            if (p2 == 0) {
                return p2 = 0;
            }
        }
        if (!memcmp((void *)p1, (void *)&((G104c4f9c *)&g_104c4f9c)->f0, 3)) {
            p1 += 3;
            p2 = 3;
            goto L10444ee4;
        }
    }
    return p2 = 0;
}
