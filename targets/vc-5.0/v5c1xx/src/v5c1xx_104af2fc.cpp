// 0x104af2fc MATCH flags=/O2 size=41
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; char f40; char f41; };

int fn_104af2fc(S1 *a)
{
    return (a->f20->f40 & 2 || a->f20->f41 & 2) && (a->f20->f40 & 0x10 || a->f20->f41 & 0x10);
}
