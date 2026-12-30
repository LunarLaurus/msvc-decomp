// 0x1040a183 OPEN flags=/O2 size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; S1 *fn_1040a183(int a); };
extern int g_104c4d10;
int fn_1040692c(void);

S1 *S1::fn_1040a183(int a)
{
    int v0;

    memset(this, 0, 0x48);
    if (a) {
        v0 = a;
    } else {
        v0 = fn_1040692c();
    }
    this->f38 = v0;
    memcpy((void *)((int)((char *)this + 28)), (void *)((int)((int)&g_104c4d10)), 0x1c);
    return this;
}
