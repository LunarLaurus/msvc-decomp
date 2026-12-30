// 0x107847b5 MATCH flags=/O2 /Gr /Ow /Zp1 size=16
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; short unk4c; char unk4e; int f4f; };
extern int g_1079a1d8;
S1 *fn_10733103(int, int);

int fn_107847b5(int a)
{
    return fn_10733103((int)&g_1079a1d8, a)->f4f;
}
