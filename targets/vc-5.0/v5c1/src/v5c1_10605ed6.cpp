// 0x10605ed6 MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int fn_10605ed6(S2 *a); };
struct S2 { int f0; int f4; int f8; };

int S1::fn_10605ed6(S2 *a)
{
    int v0;

    if (!this->f0) {
        this->f0 = a->f8;
    }
    this->f1c = a->f0;
    v0 = a->f4;
    this->f20 = v0;
    return v0;
}
