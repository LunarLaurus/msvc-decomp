// 0x1040d38f MATCH flags=/O2 size=33
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; char f14; char unk15; short unk16; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int f38; char fn_1040d38f(void); };
struct S2 { int unk0; int unk4; int f8; };
int fn_1040d3b0(int);

char S1::fn_1040d38f(void)
{
    S2 *v0;
    int v1;
    char v2;
    char v3;

    v0 = this->f0;
    v1 = v0->f8;
    this->f38 = v1;
    this->f34 = fn_1040d3b0(v1);
    v2 = this->f14;
    v3 = v2 | (-0x80);
    this->f14 = v3;
    return v3;
}
