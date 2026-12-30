// 0x10757161 MATCH flags=/O2 /Gr /Ow /Zp1 size=16
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; short unk34; int f36; };

int fn_10757161(S1 *a)
{
    return ((0x70 & a->f36)) == 0x40;
}
