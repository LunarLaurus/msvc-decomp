// 0x1044019b MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char fn_1044019b(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_104d2c40;
extern int g_104d2c68;
extern int g_104d2c7c;
S2 *fn_1042bff4(int, int, int);

unsigned char S1::fn_1044019b(void)
{
    int v0;

    fn_1042bff4(g_104d2c40, 0x43, 0)->f10 = g_104d2c68;
    *(int *)((char *)(g_104d2c68 * 16 + (v0 = g_104d2c7c)) + 4) = 9;
    return v0;
}
