// 0x1042b7f8 MATCH flags=/O2 size=56
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S3 *f34; int f38; int f3c; int f40; short unk44; short f46; S2 *fn_1042b7f8(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; int f28; int f2c; };
struct S3 { short unk0; short f2; };

S2 *S1::fn_1042b7f8(void)
{
    S2 *v0;

    v0 = this->f0;
    this->f3c = 1;
    this->f34 = v0->f24;
    this->f38 = v0->f28;
    this->f40 = v0->f2c;
    this->f46 = this->f34->f2;
    memcpy((void *)((int)((char *)this + 20)), (void *)((int)((char *)v0 + 8)), 0x1c);
    return v0;
}
