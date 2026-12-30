// 0x0042e689 MATCH flags=/O2 /Gr /Ow /Zp1 size=29
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; short unk40; int f42; };
extern int g_0049107c;
extern int g_00495f24;

void fn_0042e689(S1 *a)
{
    int v0;

    v0 = g_00495f24;
    a->f0->f42 = ((v0 - g_0049107c) - 1) & (~(v0 - 1));
}
