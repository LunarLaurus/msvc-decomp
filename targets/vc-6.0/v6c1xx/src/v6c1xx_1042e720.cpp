// 0x1042e720 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int f28; int f2c; int fn_1042e720(int a); };
extern int g_104d4700;

int S1::fn_1042e720(int a)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = this->f20;
    v1 = v0 + 1;
    this->f20 = v1;
    if (v1 == 1) {
        this->f24 = v1;
        if (a) {
            v2 = a;
        } else {
            v2 = g_104d4700;
        }
        this->f28 = v2;
        this->f2c = 0;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}
