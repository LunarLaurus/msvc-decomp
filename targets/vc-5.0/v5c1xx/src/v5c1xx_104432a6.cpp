// 0x104432a6 MATCH flags=/O2 size=56
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; int f24; int unk28; int f2c; int f30; int f34; int unk38; char f3c; S1 *fn_104432a6(int a, int b, int c, int d, S2 *e); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };

S1 *S1::fn_104432a6(int a, int b, int c, int d, S2 *e)
{
    this->f24 = d;
    this->f2c = a;
    this->f30 = b;
    this->f3c |= 4;
    this->f34 = c;
    if (e) {
        this->f20 = e;
        e->f1c = this;
    }
    return this;
}
