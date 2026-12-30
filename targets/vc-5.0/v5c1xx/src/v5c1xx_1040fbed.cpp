// 0x1040fbed MATCH flags=/O2 size=9
struct S1;
struct S1 { char f0; char fn_1040fbed(char a); };

char S1::fn_1040fbed(char a)
{
    char v0;

    v0 = a;
    this->f0 = v0;
    return v0;
}
