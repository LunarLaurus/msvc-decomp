// 0x1044e16c MATCH flags=/O2 size=8
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; S2 *fn_1044e16c(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char unk3e; char f3f; };

S2 *S1::fn_1044e16c(void)
{
    S2 *v0;

    v0 = this->f24;
    v0->f3f |= 8;
    return v0;
}
