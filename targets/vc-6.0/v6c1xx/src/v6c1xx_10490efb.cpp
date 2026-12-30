// 0x10490efb MATCH flags=/O2 size=53
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int fn_10490efb(int); };

int S1::fn_10490efb(int p1)
{
    return (p1 < (this->f4 * 32)) && (((int *)this->f0)[(unsigned int)p1 >> 5] & (1 << (p1 & 0x1f)));
}
