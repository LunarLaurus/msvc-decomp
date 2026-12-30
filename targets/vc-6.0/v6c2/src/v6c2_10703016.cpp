// 0x10703016 MATCH flags=/O2 /Gr /Ow size=32
struct S1;
struct S2;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; int f18; };
struct S2 { int unk0; char f4; };
extern int g_107a02ac[];

S1 *fn_10703016(S1 *a)
{
    a->f18 = 0;
    a->f8 = 2;
    a->f4 = g_107a02ac[(unsigned char)a->f14->f4];
    return a;
}
