// 0x1070bd13 MATCH flags=/O2 /Gr /Ow size=17
struct S1;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

S1 *fn_1070bd13(S1 *a, int b)
{
    a->f8 = 1;
    a->f4 = 0x149;
    a->f18 = b;
    return a;
}
