// 0x1041d0f3 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short unk0; char unk2; char f3; int f4; char fn_1041d0f3(int a); };

char S1::fn_1041d0f3(int a)
{
    char v0;
    char v1;

    if (a) {
        this->f4 = a;
        this->f3 |= 1;
        return a;
    }
    v0 = this->f3;
    this->f4 = 0;
    v1 = v0 & (-2);
    this->f3 = v1;
    return v1;
}
