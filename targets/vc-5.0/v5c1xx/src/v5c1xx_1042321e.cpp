// 0x1042321e MATCH flags=/O2 size=52
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_104c6cd0;
extern int g_104c6cec;
extern int g_104ce098;
extern int g_104ce0b0;
int fn_104165aa(int, int);

int fn_1042321e(void)
{
    int v0;

    fn_104165aa((int)&g_104c6cd0, 4);
    v0 = g_104ce0b0;
    g_104c6cd0->f4 = v0;
    g_104ce0b0 = 3;
    g_104c6cec = g_104ce098;
    return v0;
}
