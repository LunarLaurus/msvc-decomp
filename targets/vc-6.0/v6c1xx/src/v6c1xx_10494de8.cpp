// 0x10494de8 MATCH flags=/O2 size=27
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int f44; int f48; void fn_10494de8(void); };

void S1::fn_10494de8(void)
{
    int v3;

    v3 = this->f28 - this->f18;
    this->f40 = v3;
    this->f44 = (this->f18 + this->f1c);
    this->f48 = (this->f18 + this->f1c) + v3;
}
