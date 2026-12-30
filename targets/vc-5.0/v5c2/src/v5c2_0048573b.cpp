// 0x0048573b MATCH flags=/O2 /Gr /Ow size=54
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; unsigned short f30; };
extern unsigned int g_00497da0;
extern int g_00497d74;
S1 *fn_0041f085(int, int);

int fn_0048573b(int a)
{
    int v93;

    if (g_00497da0) {
        v93 = fn_0041f085(g_00497d74, a)->f0->f30;
        goto out;
    }
    v93 = -2 - fn_0041f085(g_00497d74, a)->f0->f30;
out:
    return v93;
}
