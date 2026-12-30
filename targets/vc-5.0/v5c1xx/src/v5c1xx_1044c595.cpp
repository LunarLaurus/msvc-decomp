// 0x1044c595 OPEN flags=/O2 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short f0; short unk2; int unk4; int f8; };
struct S2 { short f0; short unk2; int unk4; int f8; };

int fn_1044c595(S1 *p1, S2 *p2)
{
    return p1->f0 == p2->f0 ? !memcmp((void *)p1->f8, (void *)p2->f8, p1->f0 * 4) : 0;
}
