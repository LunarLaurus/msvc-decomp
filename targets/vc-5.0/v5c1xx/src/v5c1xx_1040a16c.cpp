// 0x1040a16c OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; void fn_1040a16c(int a); };

void S1::fn_1040a16c(int a)
{
    if (!a) {
        this->f10 = 0;
        this->f14 = 0;
        return;
    }
    this->f10 = 1;
    this->f14 = a;
}
