// 0x104ab2c1 MATCH flags=/O2 size=44
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int fn_10434f8c(int, int, int); int fn_104ab2c1(int a, S2 *b); };
struct S2 { int unk0; int f4; };
int fn_104aad22(int);

int S1::fn_104ab2c1(int a, S2 *b)
{
    int v0;

    v0 = fn_104aad22(b->f4);
    this->f24 = a;
    this->f28 = v0;
    return this->fn_10434f8c(a, v0, 1);
}
