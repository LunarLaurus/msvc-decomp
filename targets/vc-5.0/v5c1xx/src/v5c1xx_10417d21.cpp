// 0x10417d21 MATCH flags=/O2 size=122
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; };
extern S1 *g_104c6cd0;
extern S2 *g_104c6cd4;
extern int g_104c6cdc;
extern S3 *g_104c6ce4;
extern int g_104ce088;
extern int g_104ce08c;
extern int g_104ce098;
extern int g_104ce0b0;
int fn_104165aa(int, int);

int fn_10417d21(void)
{
    fn_104165aa((int)&g_104c6cd4, 4);
    g_104c6cd4->f4 = g_104c6cdc;
    g_104c6cdc = g_104ce098;
    fn_104165aa((int)&g_104c6cd0, 4);
    g_104c6cd0->f4 = g_104ce0b0;
    g_104ce0b0 = 4;
    fn_104165aa((int)&g_104c6ce4, 4);
    g_104c6ce4->f4 = g_104ce088;
    g_104ce088 = 0;
    g_104ce08c = 0;
    return 0;
}
