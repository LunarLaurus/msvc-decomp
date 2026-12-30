// 0x1044e7f8 MATCH flags=/O2 size=24
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; char f56; char fn_1044e7f8(char a); };

char S1::fn_1044e7f8(char a)
{
    char v0;

    v0 = this->f56;
    this->f56 = ((v0 ^ (a)) & 1) ^ v0;
    return v0;
}
