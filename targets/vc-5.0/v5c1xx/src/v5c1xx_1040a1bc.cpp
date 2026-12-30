// 0x1040a1bc OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[15]; int f40; void fn_1040a1bc(S2 *); };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_104918e0(int);

void S1::fn_1040a1bc(S2 *p1)
{
    if (this->f0 == 0) {
        this->f0 = p1->f1c;
        memcpy((void *)((int)this + 0x1c), (void *)p1, 0x1c);
        return;
    }
    if (!(p1->f0 & 0x10)) {
        if ((char)((this->f40 << 0x1a) >> 0x1f) != 0) {
            fn_104918e0(0x225);
        }
        goto L10455af4;
    }
    for (;;) {
        memcpy((void *)((int)this + 0x1c), (void *)p1, 0x1c);
        return;
L10455af4:
        this->f40 |= 1;
    }
    fn_104918e0(0x225);
    goto L10455af4;
}
