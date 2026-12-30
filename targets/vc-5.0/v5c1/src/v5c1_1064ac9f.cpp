// 0x1064ac9f MATCH flags=/O2 size=54
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int fn_1064ac9f(int); };

int S1::fn_1064ac9f(int p1)
{
    return !((p1 >= (this->f4 << 5)) || !(((int *)this->f0)[(unsigned int)p1 >> 5] & (1 << (p1 & 0x1f))));
}
