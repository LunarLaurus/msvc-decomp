// 0x10433792 OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int fn_104065fc(int); int fn_10433792(int a); };

int S1::fn_10433792(int a)
{
    int v0;

    if ((unsigned int)a > (unsigned int)this->f4) {
        this->fn_104065fc(a);
    }
    v0 = this->f0;
    this->f0 = v0 + a;
    this->f4 -= a;
    return v0;
}
