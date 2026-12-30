// 0x1064884f MATCH flags=/O2 size=52
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; int f4; int fn_1064884f(int a); };

int S2::fn_1064884f(int a)
{
    int v0;
    int v1;
    S1 *v2;

    if ((unsigned int)a < (unsigned int)(this->f4 << 5)) {
        v0 = this->f0;
        v1 = (unsigned int)a >> 5;
        v2 = (S1 *)(v0 + (v1 * 4));
        v2->f0 &= ~(1 << ((char)(a & 0x1f)));
    }
    return 1;
}
