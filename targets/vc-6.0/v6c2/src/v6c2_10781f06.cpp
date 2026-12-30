// 0x10781f06 MATCH flags=/O2 /Gr /Ow size=54
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; unsigned short f30; };
extern unsigned int g_107ac620;
extern int g_107ac644;
S1 *fn_10740a40(int, int);

int fn_10781f06(int a)
{
    int v93;

    if (g_107ac620) {
        v93 = fn_10740a40(g_107ac644, a)->f0->f30;
        goto out;
    }
    v93 = (-2) - (fn_10740a40(g_107ac644, a)->f0->f30);
out:
    return v93;
}
