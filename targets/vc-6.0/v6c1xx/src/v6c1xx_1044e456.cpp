// 0x1044e456 MATCH flags=/O2 size=15
struct S1;
struct S1 { char unk0; char f1; char fn_1044e456(void); };

char S1::fn_1044e456(void)
{
    return (this->f1 & 0x20) == 0x20;
}
