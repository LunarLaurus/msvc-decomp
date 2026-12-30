// 0x1040e220 MATCH flags=/O2 size=17
typedef struct S1 S1;
struct S1 { unsigned short f0; short fn_1040e220(void); };

short S1::fn_1040e220(void)
{
    return ((this->f0 >> 8) & 0x1) || ((this->f0 >> 8) & 0x2);
}
