// 0x10439fde OPEN flags=/O2 size=84
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; int unk4; int f8; };
struct S2 { unsigned short f0; short unk2; int unk4; int f8; };
S1 *fn_104067c4(int, int);

S1 *fn_10439fde(S2 *p1, short p2, int p3)
{
    S1 *v1;
    int v0;
    unsigned short v2;

    if (!p1) {
        goto L10477910;
    }
    for (v0 = p1->f0;;) {
        v1 = fn_104067c4(p2 + v0, p3);
        v1->f0 = v2 = p1->f0;
        if (v2 > 0) {
            goto L1043a012;
        }
        while (1) {
            return v1;
L1043a012:
            memcpy((void *)v1->f8, (void *)p1->f8, p1->f0 * 4);
        }
L10477910:
        v0 = 0;
    }
}
