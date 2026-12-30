// 0x10437a3f OPEN flags=/O2 size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S3 *f30; int f34; char f38; char unk39; short unk3a; int f3c; short unk40; short f42; int fn_10437a3f(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; int f24; };
struct S3 { short unk0; short f2; };

int S1::fn_10437a3f(void)
{
    S2 *v0;

    if (!this->f8) {
        v0 = this->f0;
        this->f38 = 1;
        this->f30 = v0->f20;
        this->f34 = v0->f24;
        this->f3c = 0;
        this->f42 = this->f30->f2;
        memcpy((void *)((int)((char *)this + 20)), (void *)((int)((char *)v0 + 8)), 0x18);
        return 0;
    }
    return 1;
}
