// 0x1041227f MATCH flags=/O2 size=59
struct S1;
struct S1 { int f0; int f4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int unk20; int f24; int f28; int unk2c; int unk30; char f34; char unk35; short unk36; int f38; int f3c; char f40; S1 *fn_1041227f(int a, int b, char c, char d); };

S1 *S1::fn_1041227f(int a, int b, char c, char d)
{
    this->f0 = a;
    this->f4 = 0;
    this->f8 = 0;
    this->f10 = b;
    this->f1c = 0;
    this->f24 = 0;
    this->f28 = 0;
    this->f34 = d;
    this->f3c = 0;
    this->f38 = 0xa;
    this->f40 = c;
    return this;
}
