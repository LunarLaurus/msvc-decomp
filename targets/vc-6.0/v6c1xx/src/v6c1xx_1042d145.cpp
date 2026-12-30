// 0x1042d145 MATCH flags=/O2 size=73
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; char unk56; char f57; int fn_10402918(void); int fn_10403104(int); int fn_1042d145(S2 *a); };
struct S2 { char f0; };
struct S3 { int fn_10403bf7(S2 *); int fn_104014c5(void); };

int S1::fn_1042d145(S2 *a)
{
    this->f57 |= 0x20;
    a->f0 &= 0x7f;
    this->f4->fn_10403bf7(a);
    this->f4->fn_104014c5();
    memcpy((void *)((int)((char *)this + 12)), a, 0x18);
    this->fn_10402918();
    return this->fn_10403104(-1);
}
