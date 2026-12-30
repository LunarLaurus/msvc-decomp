// 0x10403bf7 OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; char f3c; void fn_10403bf7(S2 *a); };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_10488c94(int);

void S1::fn_10403bf7(S2 *a)
{
    if (!this->f0) {
        this->f0 = a->f18;
        memcpy((void *)((int)this + 0x1c), a, 0x18);
        return;
    }
    if (!(a->f0 & 0x10)) {
        if ((this->f3c & 0x20)) {
            fn_10488c94(0x225);
        }
        this->f3c |= 1;
    }
    memcpy((void *)((int)this + 0x1c), a, 0x18);
}
