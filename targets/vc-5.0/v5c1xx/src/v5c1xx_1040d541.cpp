// 0x1040d541 MATCH flags=/O2 size=20
struct S1;
struct S1 { short f0; short unk2; int f4; S1 *fn_1040d541(short a); };

S1 *S1::fn_1040d541(short a)
{
    this->f0 = a;
    this->f4 = 0;
    return this;
}
