// 0x10483746 MATCH flags=/O2 size=55
#include <string.h>
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; S1 *fn_10483746(int a); };
extern int g_104e26d0;
int fn_1043f396(void);

S1 *S1::fn_10483746(int a)
{
    int v0;

    memset(this, 0, 0x4c);
    if (!a) {
        v0 = fn_1043f396();
    } else {
        v0 = a;
    }
    this->f34 = v0;
    memcpy((void *)((int)((char *)this + 28)), (void *)((int)((int)&g_104e26d0)), 0x18);
    return this;
}
