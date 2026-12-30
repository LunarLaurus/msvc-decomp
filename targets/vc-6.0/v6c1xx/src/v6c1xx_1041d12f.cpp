// 0x1041d12f OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; char f14; char fn_1041d12f(int a); };

char S1::fn_1041d12f(int a)
{
    char v0;
    char v1;

    if (a) {
        this->f10 = a;
        this->f14 |= 1;
        return a;
    }
    v0 = this->f14;
    this->f10 = 0;
    v1 = v0 & (-2);
    this->f14 = v1;
    return v1;
}
