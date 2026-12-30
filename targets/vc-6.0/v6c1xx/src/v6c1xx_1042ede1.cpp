// 0x1042ede1 MATCH flags=/O2 size=20
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; char unk54; char f55; char fn_1042ede1(char a); };

char S1::fn_1042ede1(char a)
{
    char v0;
    char v1;
    char v2;
    char v3;
    char v4;

    v0 = this->f55;
    v1 = a;
    v2 = v0 & 0x7f;
    v3 = v1 << 7;
    v4 = v2 | v3;
    this->f55 = v4;
    return v4;
}
