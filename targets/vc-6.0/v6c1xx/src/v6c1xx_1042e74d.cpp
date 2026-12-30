// 0x1042e74d OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int fn_104011ac(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_104896cf(void); int fn_10489745(void); int fn_1042e74d(void); };
extern int g_104e4670;

int S2::fn_1042e74d(void)
{
    int v0;
    int v1;

    if (this->f20 == 1) {
        if (this->f24 == 2) {
            this->f24 = 4;
            this->fn_104896cf();
            this->fn_10489745();
        }
        ((S1 *)&g_104e4670)->fn_104011ac();
        this->f24 = 0;
    }
    v0 = this->f20;
    v1 = v0 - 1;
    this->f20 = v1;
    return v1;
}
