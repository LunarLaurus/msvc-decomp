// 0x10420e83 MATCH flags=/O2 size=12
struct S1;
struct S1 { int unk0; short unk4; short f6; short fn_10420e83(short a); };

short S1::fn_10420e83(short a)
{
    short v0;

    v0 = a;
    this->f6 = v0;
    return v0;
}
