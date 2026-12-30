// 0x10407add MATCH flags=/O2 size=21
typedef struct S1 S1;
struct S1 { int f0; int f4; S1 *fn_10407add(int); };

S1 *S1::fn_10407add(int p1)
{
    this->f4 = p1;
    this->f0 = p1 != 0;
    return this;
}
