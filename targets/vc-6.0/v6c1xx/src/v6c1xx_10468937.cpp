// 0x10468937 MATCH flags=/O2 size=9
typedef struct S1 S1;
struct S1 { char f0; int fn_10468937(void); };

int S1::fn_10468937(void)
{
    return ((unsigned int)this->f0 >> 7) & 1;
}
