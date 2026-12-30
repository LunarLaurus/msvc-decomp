// 0x106148e7 OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int fn_1060ae15(int); int fn_106148e7(int a); };

int S1::fn_106148e7(int a)
{
    int v0;

    if ((unsigned int)a > (unsigned int)this->f4) {
        this->fn_1060ae15(a);
    }
    v0 = this->f0;
    this->f0 = v0 + a;
    this->f4 -= a;
    return v0;
}
