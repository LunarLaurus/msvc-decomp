// 0x10736725 MATCH flags=/O2 /Gr /Ow /Zp1 size=29
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; short unk58; char unk5a; int f5b; };
extern int g_107ac0f0;
extern int g_107ac104;

void fn_10736725(S1 *a)
{
    int v0;

    v0 = g_107ac0f0;
    a->f0->f5b = ((v0 - g_107ac104) - 1) & (~(v0 - 1));
}
