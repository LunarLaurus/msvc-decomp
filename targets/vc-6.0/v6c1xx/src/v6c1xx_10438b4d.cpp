// 0x10438b4d MATCH flags=/O2 size=6
struct S1;
struct S1 { short unk0; char unk2; unsigned char f3_0 : 1; unsigned char f3_1 : 7; char fn_10438b4d(void); };

char S1::fn_10438b4d(void)
{
    return this->f3_0;
}
