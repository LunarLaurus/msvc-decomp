// 0x10451a95 MATCH flags=/O2 size=31
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; short unk4c; char f4e; int fn_10411f7e(void); int fn_10451a95(void); };
struct S2 { S2 *fn_10412a65(void); };

int S1::fn_10451a95(void)
{
    this->f4e |= 0x10;
    this->f8 = this->f8->fn_10412a65();
    return this->fn_10411f7e();
}
