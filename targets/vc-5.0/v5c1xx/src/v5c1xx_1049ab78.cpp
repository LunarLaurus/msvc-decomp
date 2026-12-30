// 0x1049ab78 MATCH flags=/O2 size=27
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int f44; int f48; void fn_1049ab78(void); };

void S1::fn_1049ab78(void)
{
    int v4;

    this->f40 = (this->f28 - this->f18);
    v4 = this->f18 + this->f1c;
    this->f44 = (this->f18 + this->f1c);
    this->f48 = v4 + (this->f28 - this->f18);
}
