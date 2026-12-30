// 0x1060a5e7 OPEN flags=/O2 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned int f8; int fc; };
extern int g_10650018;
S1 *fn_1060a644(void);
int fn_1060a92f(int);
S1 *fn_1060c340(int, S1 *, S1 *);

S1 *fn_1060a5e7(void)
{
    int v1 = g_10650018;
    S1 *v2 = fn_1060a644();

    for (; fn_1060a92f(0x4f) != 0; v2 = fn_1060c340(0x4f, v2, fn_1060a644())) {
        if (v2->f8 | v2->fc) {
            g_10650018++;
        }
    }
    g_10650018 = v1;
    return v2;
}
