// 0x1043d1c3 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; int unk20[13]; int f54; int fn_1043d1c3(void); };

int S1::fn_1043d1c3(void)
{
    int v3;

    if ((char)(((v3 = this->f54) << 21) >> 0x1f) != 0) {
        this->f54 = v3 & -0x401;
        if ((char)(v3 = ((v3 & -0x401) * 33554432) >> 0x1f) != 0) {
            this->f1c = 1;
            return v3;
        }
        this->f1c = 0;
    }
    return v3;
}
