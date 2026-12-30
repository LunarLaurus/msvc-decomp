// 0x1047bdf6 MATCH flags=/O2 size=24
typedef struct S1 S1;
struct S1 { short unk0; unsigned char f2; int fn_1047bdf6(void); };

int S1::fn_1047bdf6(void)
{
    return (((this->f2 >> 3) & 1) * 2) | ((this->f2 >> 2) & 1);
}
