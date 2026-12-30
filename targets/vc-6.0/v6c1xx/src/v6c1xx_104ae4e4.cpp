// 0x104ae4e4 MATCH flags=/O2 size=12
struct S1;
struct S1 { int unk0; char unk4; char f5; };

char fn_104ae4e4(S1 *a)
{
    char v97;
    v97 = (~a->f5);
    return (unsigned short)v97 & 1;
}
