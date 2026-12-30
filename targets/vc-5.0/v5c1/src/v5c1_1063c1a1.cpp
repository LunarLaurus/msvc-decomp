// 0x1063c1a1 MATCH flags=/O2 size=39
typedef struct S1 S1;
struct S1 { unsigned int f0; unsigned int f4; int fn_1060aa9c(int); int fn_1063c1a1(int); };

int S1::fn_1063c1a1(int p1)
{
    int v0;

    if (p1 > this->f4) {
        this->fn_1060aa9c(p1);
    }
    v0 = this->f0;
    this->f0 += p1;
    this->f4 -= p1;
    return v0;
}
