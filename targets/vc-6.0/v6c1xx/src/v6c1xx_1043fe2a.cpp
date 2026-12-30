// 0x1043fe2a MATCH flags=/O2 size=9
typedef struct S1 S1;
struct S1 { unsigned char f0; int fn_1043fe2a(void); };

int S1::fn_1043fe2a(void)
{
    return (this->f0 >> 6) & 1;
}
