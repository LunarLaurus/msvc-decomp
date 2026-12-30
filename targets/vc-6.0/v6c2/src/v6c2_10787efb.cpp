// 0x10787efb MATCH flags=/O2 /Gr /Ow size=64
struct S1;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int unk2c; int f30; };
extern int g_1079bdac;
S1 *fn_10701011(int, int);
int fn_10703ea3(void);
int fn_10703ece(int);

S1 *fn_10787efb(void)
{
    S1 *v0;
    int v1;
    int v2;

    v0 = fn_10701011(1, 0x34);
    v1 = g_1079bdac;
    v0->fc = v1;
    v0->f0 = 0;
    g_1079bdac = v1 + 1;
    v0->f1c = 0;
    v0->f20 = 0;
    v0->f24 = 0;
    v2 = fn_10703ea3();
    v0->f30 = v2;
    fn_10703ece(v2);
    return v0;
}
