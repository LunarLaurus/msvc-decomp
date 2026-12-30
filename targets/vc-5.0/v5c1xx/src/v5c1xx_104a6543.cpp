// 0x104a6543 MATCH flags=/O2 size=76
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; short f2e; };
struct S2 { int fn_104a1ce9(int); };
extern S2 *g_104c6b58;
extern int g_104dc7bc;
extern int g_104dc82c;
int fn_104a1d86(S2 *, int, int, int);
int fn_104a4198(int, S1 *, int);

void fn_104a6543(int a, int b, S1 *c, int d)
{
    if (c->f2e) {
        fn_104a1d86(g_104c6b58, (int)&g_104dc82c, a, d);
        fn_104a4198(b, c, 0);
        g_104c6b58->fn_104a1ce9((int)&g_104dc7bc);
    }
}
