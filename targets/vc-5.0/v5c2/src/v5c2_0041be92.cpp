// 0x0041be92 MATCH flags=/O2 /Gr /Ow size=38
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; char f34; };
extern int g_00491080;

int fn_0041be92(S1 *a)
{
    if ((a->f34 & 0x10)) {
        g_00491080 = 1;
        return 7;
    }
    g_00491080 = 0;
    return 6;
}
