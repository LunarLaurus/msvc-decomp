// 0x1043f8ab MATCH flags=/O2 size=103
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int fn_1040db4c(void); };
struct S2 { S2 *f0; int f4; };
struct S3 { S3 *f0; int f4; };
struct S4 { S4 *f0; };
extern S2 *g_104bf5a0;
extern S3 *g_104c0228;
extern S4 *g_104c0ae0;
extern int g_104c0af8;
extern int g_104c65c0;
int fn_10403296(int, int);
int fn_10405c6d(int);

void fn_1043f8ab(void)
{
    int v0;

    fn_10403296(0x3a, g_104c0228->f4);
    fn_10405c6d(g_104bf5a0->f4);
    g_104c0ae0 = g_104c0ae0->f0;
    g_104c0228 = g_104c0228->f0;
    g_104bf5a0 = g_104bf5a0->f0;
    v0 = g_104c0af8;
    g_104c0af8 -= 3;
    if (!(v0 - 3)) {
        ((S1 *)&g_104c65c0)->fn_1040db4c();
        return;
    }
}
