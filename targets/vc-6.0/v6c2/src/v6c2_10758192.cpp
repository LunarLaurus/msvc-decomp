// 0x10758192 MATCH flags=/O2 /Gr /Ow /Zp1 size=25
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; int f3e; char unk42; char f43; };
extern int g_107ac0f0;
extern int g_107ac3bc;

S1 *fn_10758192(S1 *a)
{
    a->f3e = g_107ac0f0;
    a->f43 = 2;
    a->f24 = g_107ac3bc;
    return a;
}
