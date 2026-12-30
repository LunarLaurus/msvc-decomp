// 0x10443565 MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_10443565(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_104ce070;
extern int g_104ce098;
extern int g_104ce0ac;
S2 *fn_104173a6(int, int, int);

int S1::fn_10443565(void)
{
    int v0;

    fn_104173a6(g_104ce070, 0x43, 0)->f10 = g_104ce098;
    *(int *)((char *)(g_104ce098 * 16 + (v0 = g_104ce0ac)) + 4) = 6;
    return v0;
}
