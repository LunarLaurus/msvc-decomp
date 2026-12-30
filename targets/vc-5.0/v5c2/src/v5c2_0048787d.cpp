// 0x0048787d MATCH flags=/O2 /Gr /Ow size=64
struct S1;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int unk2c; int f30; };
extern int g_00499bb0;
S1 *fn_00401000(int, int);
int fn_0041a565(void);
int fn_0040d4e8(int);

S1 *fn_0048787d(void)
{
    S1 *v0;
    int v1;
    int v2;

    v0 = fn_00401000(1, 0x34);
    v1 = g_00499bb0;
    v0->fc = v1;
    v0->f0 = 0;
    g_00499bb0 = v1 + 1;
    v0->f1c = 0;
    v0->f20 = 0;
    v0->f24 = 0;
    v2 = fn_0041a565();
    v0->f30 = v2;
    fn_0040d4e8(v2);
    return v0;
}
