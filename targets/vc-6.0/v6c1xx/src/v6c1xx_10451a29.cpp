// 0x10451a29 MATCH flags=/O2 size=21
struct S1;
struct S1 { short f0; char fn_10451a29(void); };

char S1::fn_10451a29(void)
{
    return (((unsigned short)this->f0) & 0x20f) == 0x202;
}
