// 0x1042cd1f MATCH flags=/O2 size=116
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; };
extern int g_104d2c58;
extern char g_104d2c5c;
extern int g_104d2c68;
extern int g_104d2c80;
extern S1 *g_104e4928;
extern S2 *g_104e492c;
extern S3 *g_104e4930;
extern int g_104e4940;
int fn_1042b3a6(int, int);

int fn_1042cd1f(void)
{
    fn_1042b3a6((int)&g_104e492c, 4);
    g_104e492c->f4 = g_104e4940;
    g_104e4940 = g_104d2c68;
    fn_1042b3a6((int)&g_104e4930, 4);
    g_104e4930->f4 = g_104d2c80;
    g_104d2c80 = 4;
    fn_1042b3a6((int)&g_104e4928, 4);
    g_104e4928->f4 = g_104d2c58;
    g_104d2c58 = 0;
    g_104d2c5c = 0;
    return 0;
}
