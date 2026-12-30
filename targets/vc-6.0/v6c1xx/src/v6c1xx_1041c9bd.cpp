// 0x1041c9bd MATCH flags=/O2 size=15
struct S1;
struct S1 { char unk0; char f1; char fn_1041c9bd(void); };

char S1::fn_1041c9bd(void)
{
    return (this->f1 & 0x10) == 0x10;
}
