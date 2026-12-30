// 0x1042bc64 MATCH flags=/O2 size=62
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S2 *f34; int unk38; int unk3c; int unk40; int unk44; int f48; int f4c; int fn_1042bc64(int a); };
struct S2 { int unk0; int unk4; int unk8; int fc; int fn_1041b723(int, int); int fn_1041d493(int, int); };
int fn_10410187(int, int, int);

int S1::fn_1042bc64(int a)
{
    int v0;

    v0 = fn_10410187(0x64, this->f34->fc, this->f8);
    this->f34->fn_1041b723(this->f4c, this->f48);
    return this->f34->fn_1041d493(v0, a);
}
