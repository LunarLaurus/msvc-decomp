// 0x10642411 MATCH flags=/O2 size=24
struct S1;
struct S1 { short unk0; unsigned char f2; int fn_10642411(void); };

int S1::fn_10642411(void)
{
    return (((this->f2 >> 3) & 1) * 2) | ((this->f2 >> 2) & 1);
}
