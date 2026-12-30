// 0x10614bf0 MATCH flags=/O2 size=51
#include <string.h>
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; S1 *fn_10614bf0(int a, S2 *b); };
struct S2 { int f0; int f4; };
int fn_106023f9(void);

S1 *S1::fn_10614bf0(int a, S2 *b)
{
    memset(this, 0, 0x30);
    this->f24 = fn_106023f9();
    this->f1c = b->f0;
    this->f20 = b->f4;
    this->f0 = a;
    return this;
}
