// 0x1064cd53 MATCH flags=/O2 size=27
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; int f1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int f44; int f48; int fn_1064cd53(void); };

int S1::fn_1064cd53(void)
{
    int v0;

    v0 = this->f28 - this->f18;
    this->f44 = this->f18 + this->f1c;
    this->f40 = v0;
    this->f48 = this->f18 + this->f1c + v0;
    return v0;
}
