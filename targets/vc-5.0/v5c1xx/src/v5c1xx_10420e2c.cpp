// 0x10420e2c OPEN flags=/O2 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_10420e2c(int a); };

int S1::fn_10420e2c(int a)
{
    int v0;

    if (!a) {
        this->fc = a;
        return a;
    }
    v0 = a + 8;
    this->fc = v0;
    return v0;
}
