// 0x104114f8 MATCH flags=/O2 size=10
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int f54; int fn_104114f8(void); };

int S1::fn_104114f8(void)
{
    return (this->f54 << 0x1f) >> 0x1f;
}
