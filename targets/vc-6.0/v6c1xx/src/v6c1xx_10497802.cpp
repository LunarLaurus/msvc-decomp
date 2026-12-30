// 0x10497802 MATCH flags=/O2 size=66
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; short unk4c; char f4e; int fn_104155d5(void); int fn_1042e2e5(void); int fn_10497802(void); };
struct S2 { short f0; S2 *fn_10412a65(void); };

int S1::fn_10497802(void)
{
    S2 *v0;
    short v1;
    int v2;

    v0 = this->f8;
    v1 = v0->f0;
    if ((((char)v1) & (-0x71)) == (-0x7a)) {
        if (v1 == 0x4086) {
            this->f8 = v0->fn_10412a65();
            this->f4e |= 0x10;
            this->f10 = 0xb;
            return this->fn_104155d5();
        }
        v2 = this->fn_1042e2e5();
        return v2;
    } else {
        v2 = this->fn_1042e2e5();
        return v2;
    }
}
