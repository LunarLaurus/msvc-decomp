// 0x0042a034 MATCH flags=/O2 /Gr /Ow size=32
struct S1;
struct S2;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; int f18; };
struct S2 { int unk0; char f4; };
extern int g_0048d1c0[];

S1 *fn_0042a034(S1 *a)
{
    a->f18 = 0;
    a->f8 = 2;
    a->f4 = g_0048d1c0[(unsigned char)a->f14->f4];
    return a;
}
