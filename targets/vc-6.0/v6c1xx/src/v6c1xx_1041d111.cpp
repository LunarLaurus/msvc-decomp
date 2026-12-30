// 0x1041d111 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int fc; char fn_1041d111(int a); };

char S1::fn_1041d111(int a)
{
    char v0;
    char v1;

    if (a) {
        this->fc = a;
        this->f1 |= 0x40;
        return a;
    }
    v0 = this->f1;
    this->fc = 0;
    v1 = v0 & (-0x41);
    this->f1 = v1;
    return v1;
}
