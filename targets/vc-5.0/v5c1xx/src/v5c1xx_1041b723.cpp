// 0x1041b723 MATCH flags=/O2 size=17
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; int f4c; int fn_1041b723(int a, int b); };

int S1::fn_1041b723(int a, int b)
{
    this->f48 = b;
    this->f4c = a;
    return b;
}
