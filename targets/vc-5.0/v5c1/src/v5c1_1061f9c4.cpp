// 0x1061f9c4 MATCH flags=/O2 size=103
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int fn_10605ef2(void); };
struct S2 { S2 *f0; int f4; };
struct S3 { S3 *f0; int f4; };
struct S4 { S4 *f0; };
extern S2 *g_10654014;
extern S3 *g_106547f0;
extern S4 *g_10655090;
extern int g_106550a8;
extern int g_10659030;
int fn_1060f8cd(int, int);
int fn_10610d3c(int);

void fn_1061f9c4(void)
{
    int v0;

    fn_1060f8cd(0x3a, g_106547f0->f4);
    fn_10610d3c(g_10654014->f4);
    g_10655090 = g_10655090->f0;
    g_106547f0 = g_106547f0->f0;
    g_10654014 = g_10654014->f0;
    v0 = g_106550a8;
    g_106550a8 -= 3;
    if (!(v0 - 3)) {
        ((S1 *)&g_10659030)->fn_10605ef2();
        return;
    }
}
