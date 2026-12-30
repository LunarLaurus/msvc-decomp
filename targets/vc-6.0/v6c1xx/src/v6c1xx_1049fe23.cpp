// 0x1049fe23 MATCH flags=/O2 size=73
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; short f2e; };
struct S2 { int fn_1049af87(int); };
extern int g_104ce6a8;
extern int g_104ce718;
extern S2 *g_104e4874;
int fn_1049b022(S2 *, int, int, int);
int fn_1049d965(int, S1 *, int);

void fn_1049fe23(int a, int b, S1 *c, int d)
{
    if (c->f2e) {
        fn_1049b022(g_104e4874, (int)&g_104ce718, a, d);
        fn_1049d965(b, c, 0);
        g_104e4874->fn_1049af87((int)&g_104ce6a8);
    }
}
