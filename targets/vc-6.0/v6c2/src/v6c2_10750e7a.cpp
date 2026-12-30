// 0x10750e7a OPEN flags=/O2 /Gr /Ow /Zp1 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8[11]; short unk34; unsigned int f36_0 : 14; unsigned int f36_14 : 1; unsigned int f36_15 : 1; unsigned int f36_16 : 16; };
int fn_107010f9(char, int);
int fn_10701126(int);

int fn_10750e7a(S1 *p1, int p2)
{
    int v3;
    char v0;

    if ((v0 = p1->f4) == 4) {
        if (p1->f36_14) {
            v0 = 0xe;
            goto L10750e99;
        }
        if (p1->f36_15) {
            v0 = 0x10;
            goto L10750e99;
        }
    }
L10750e99:
    memcpy((void *)(v3 = fn_107010f9(v0, p2)), p1, fn_10701126(v0));
    return v3;
}
