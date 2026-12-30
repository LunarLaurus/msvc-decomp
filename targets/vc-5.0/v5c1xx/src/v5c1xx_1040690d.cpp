// 0x1040690d OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int fn_1041d738(void); int fn_1040690d(int a); };

int S1::fn_1040690d(int a)
{
    int v0;
    int v1;

    v0 = this->f0;
    v1 = a + v0;
    this->f0 = v1;
    if ((unsigned int)v1 > (unsigned int)this->f4) {
        this->fn_1041d738();
    }
    return v0;
}
