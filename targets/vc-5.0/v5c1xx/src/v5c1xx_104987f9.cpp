// 0x104987f9 MATCH flags=/O2 size=54
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int fn_104987f9(int); };

int S1::fn_104987f9(int p1)
{
    return (p1 < (this->f4 * 32)) && (((int *)this->f0)[(unsigned int)p1 >> 5] & (1 << (p1 & 0x1f)));
}
