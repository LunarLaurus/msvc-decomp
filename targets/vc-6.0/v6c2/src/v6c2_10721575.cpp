// 0x10721575 MATCH flags=/O2 /Gr /Ow size=38
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; char f34; };
extern int g_107ac194;

int fn_10721575(S1 *a)
{
    if ((a->f34 & 0x10)) {
        g_107ac194 = 1;
        return 7;
    }
    g_107ac194 = 0;
    return 6;
}
