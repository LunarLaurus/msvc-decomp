// 0x1061cfe8 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int fn_10605529(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_10642cbe(void); int fn_10642d34(void); int fn_1061cfe8(void); };
extern int g_1066dad4;

int S2::fn_1061cfe8(void)
{
    int v0;
    int v1;

    if (this->f20 == 1) {
        if (this->f24 == 2) {
            this->f24 = 4;
            this->fn_10642cbe();
            this->fn_10642d34();
        }
        ((S1 *)&g_1066dad4)->fn_10605529();
        this->f24 = 0;
    }
    v0 = this->f20;
    v1 = v0 - 1;
    this->f20 = v1;
    return v1;
}
