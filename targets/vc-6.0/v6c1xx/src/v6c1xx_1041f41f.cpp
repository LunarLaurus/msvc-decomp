// 0x1041f41f MATCH flags=/O2 size=52
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; char f2e; };
struct S2 { int f0; int unk4; int unk8; int unkc; int f10; };
extern int g_104de354;
extern int g_104de3bc;
S2 *fn_1043242e(int, int, S1 *);
int fn_1041f453(int, S1 *);

int fn_1041f41f(int a, S1 *b)
{
    S2 *v0;

    v0 = fn_1043242e(a, b->f2e, b);
    g_104de3bc = v0->f0;
    g_104de354 = v0->f10;
    return fn_1041f453(a, b);
}
