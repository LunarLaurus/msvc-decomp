// 0x10601007 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int fn_10601026(void); int fn_10601007(int a); };

int S1::fn_10601007(int a)
{
    int v0;
    int v1;

    v0 = this->f0;
    v1 = a + v0;
    this->f0 = v1;
    if ((unsigned int)v1 > (unsigned int)this->f4) {
        this->fn_10601026();
    }
    return v0;
}
