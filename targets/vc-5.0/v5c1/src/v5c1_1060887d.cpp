// 0x1060887d MATCH flags=/O2 size=25
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_1060887d(void); };
struct S2 { int unk0; int unk4; int f8; };
int fn_1060703a(int);

int S1::fn_1060887d(void)
{
    S2 *v0;
    int v1;
    int v2;

    v0 = this->f0;
    v1 = v0->f8;
    this->f24 = v1;
    v2 = fn_1060703a(v1);
    this->f20 = v2;
    return v2;
}
