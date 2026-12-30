// 0x10440b0b OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_1041ee29(int); int fn_10440b0b(int); };

int S1::fn_10440b0b(int p1)
{
    int v0;

    if ((unsigned int)p1 > this->f4) {
        this->fn_1041ee29(p1);
    }
    v0 = this->f0;
    this->f0 += p1;
    this->f4 -= p1;
    return v0;
}
