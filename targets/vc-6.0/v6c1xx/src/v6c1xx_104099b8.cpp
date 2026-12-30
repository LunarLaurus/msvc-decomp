// 0x104099b8 MATCH flags=/O2 size=23
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; char unk56; char f57; char fn_104099b8(char a); };

char S1::fn_104099b8(char a)
{
    char v0;
    char v1;
    char v2;
    char v3;
    char v4;
    char v5;

    v0 = a;
    v1 = this->f57;
    v2 = v0 & 1;
    v3 = v1 & (-0x21);
    v4 = v2 << 5;
    v5 = v4 | v3;
    this->f57 = v5;
    return v5;
}
