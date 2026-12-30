// 0x0048729d MATCH flags=/O2 /Gr /Ow /Zp1 size=16
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; short unk54; int f56; };
extern int g_0048fb68;
S1 *fn_0042617d(int, int);

int fn_0048729d(int a)
{
    return fn_0042617d((int)&g_0048fb68, a)->f56;
}
