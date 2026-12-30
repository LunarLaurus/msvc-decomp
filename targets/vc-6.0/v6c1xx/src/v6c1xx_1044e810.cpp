// 0x1044e810 MATCH flags=/O2 size=35
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; char f3c; int fn_1044e810(S2 *a); };
struct S2 { unsigned char f0_0 : 3; unsigned char f0_3 : 1; unsigned char f0_4 : 4; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };

int S1::fn_1044e810(S2 *a)
{
    char v0;
    char v1;
    int v2;

    v0 = this->f3c;
    v1 = v0 | 0x20;
    this->f3c = v1;
    this->f3c = a->f0_3 | v1;
    v2 = a->f18;
    this->f0 = v2;
    return v2;
}
