// 0x004027f5 OPEN flags=/O2 /Gr /Ow size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; unsigned int f10; int f14; int unk18; S1 *f1c; };
S1 *fn_00401000(int, int);

S1 *fn_004027f5(S2 *p1)
{
    S1 *v1;

    if ((v1 = p1->f1c) != 0) {
        p1->f1c = v1->f0;
        memset((void *)v1, 0, p1->f14);
        goto out;
    }
    v1 = fn_00401000(p1->f10, p1->f14);
out:
    return v1;
}
