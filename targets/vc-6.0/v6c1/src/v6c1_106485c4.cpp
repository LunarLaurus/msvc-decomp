// 0x106485c4 MATCH flags=/O2 size=53
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int fn_106485c4(int); };

int S1::fn_106485c4(int p1)
{
    return !((p1 >= (this->f4 << 5)) || !(((int *)this->f0)[(unsigned int)p1 >> 5] & (1 << (p1 & 0x1f))));
}
