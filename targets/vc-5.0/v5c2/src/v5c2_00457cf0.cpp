// 0x00457cf0 OPEN flags=/O2 /Gr /Ow /Zp1 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int unk8[11]; short unk34; int f36; };
int fn_0040d507(char, int);
int fn_0040d534(int);

int fn_00457cf0(S1 *p1, int p2)
{
    char v2;
    int v3;

    if ((v2 = p1->f4) == 4) {
        if (p1->f36 & 0x4000) {
            v2 = 0xe;
            goto L00457d0f;
        }
        if (p1->f36 & 0x8000) {
            v2 = 0x10;
            goto L00457d0f;
        }
    }
L00457d0f:
    memcpy((void *)(v3 = fn_0040d507(v2, p2)), (void *)p1, fn_0040d534(v2));
    return v3;
}
