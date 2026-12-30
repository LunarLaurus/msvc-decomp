// 0x00445892 MATCH flags=/O2 /Gr /Ow size=80
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; S1 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S1 *f30; int f34; };
extern int g_00490ba8;
S1 *fn_00401000(int, int);

S1 *fn_00445892(void)
{
    S1 *v0;
    int v1;
    S1 *v2;

    v0 = fn_00401000(4, 0x50);
    v1 = g_00490ba8;
    v0->f34 = v1;
    v0->f4 = 0xe;
    g_00490ba8 = v1 + 1;
    v2 = fn_00401000(4, 0x14);
    v0->f30 = v2;
    v2->f10 = fn_00401000(4, 0x14);
    return v0;
}
