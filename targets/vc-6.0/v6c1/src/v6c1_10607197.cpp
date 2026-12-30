// 0x10607197 MATCH flags=/O2 size=25
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int fn_10607197(void); };
struct S2 { int unk0; int unk4; int f8; };
int fn_106071b0(int);

int S1::fn_10607197(void)
{
    S2 *v0;
    int v1;
    int v2;

    v0 = this->f0;
    v1 = v0->f8;
    this->f28 = v1;
    v2 = fn_106071b0(v1);
    this->f24 = v2;
    return v2;
}
