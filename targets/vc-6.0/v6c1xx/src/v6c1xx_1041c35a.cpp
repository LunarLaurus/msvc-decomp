// 0x1041c35a OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; short unk4c; char f4e; char fn_1041c35a(void); };

char S1::fn_1041c35a(void)
{
    char v0;
    char v1;

    v0 = this->f4e;
    if ((v0 & 0x20)) {
        v1 = v0 & (-0x21);
        this->f4e = v1;
        if ((v1 & 2)) {
            this->f18 = 1;
            return v1;
        }
        this->f18 = 0;
        return v1;
    } else {
        return v0;
    }
}
