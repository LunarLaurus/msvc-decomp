// 0x10436d6c OPEN flags=/O2 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { short f0; };

S1 *fn_10436d6c(S1 *p1, S1 *p2)
{
    return !p1 ? (S1 *)!p2 : !p2 ? p2 : p1 == p2 ? (S1 *)1 : p1->f0 != p2->f0 ? 0 : (S1 *)!memcmp((void *)((int)p1 + 4), (void *)((int)p2 + 4), p1->f0 * 4);
}
