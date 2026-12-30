// 0x10492bc8 MATCH flags=/O2 size=16
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int fn_10492bc8(int a); };
struct S2 { int fn_10493251(int); };

int S1::fn_10492bc8(int a)
{
    return this->f1c->fn_10493251(a);
}
