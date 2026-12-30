// 0x1047bde1 MATCH flags=/O2 size=15
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; int fn_10403104(int); int fn_1047bde1(void); };

int S1::fn_1047bde1(void)
{
    int v0;
    int v1;

    v0 = this->f38;
    if (!v0) {
        v1 = this->fn_10403104(5);
    } else {
        v1 = v0;
    }
    return v1;
}
