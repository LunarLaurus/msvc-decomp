// 0x0042865a MATCH flags=/O2 /Gr /Ow size=179
typedef struct S1 S1;
struct S1 { int unk0; unsigned char f4; };
extern int g_00497458;
extern int g_0048e2c0;
extern int g_0048fa90;
extern int g_0048e2d8;
extern int g_0048faa4;
extern int g_0048f88c;
extern int g_0048e2c8;
extern int g_0048e2b4;
extern int g_0048e2bc;
extern int g_0048e2cc;
extern int g_0048faa0;
extern int g_0048e2d0;
extern int g_0048e2c4;
extern S1 *g_0049740c;
extern int g_0048faa8;
extern int g_0048e2d4;
extern int g_0048e2b8;
int fn_00401000(int, int);
int fn_00401863(int);
S1 *fn_00401c98(char);
int fn_00401967(int);
int fn_0040c75a(void);

int fn_0042865a(void)
{
    S1 *v1;
    int v0 = fn_00401000(1, 0xfa0);

    g_0048f88c = v0;
    g_0048faa8 = v0;
    g_0048faa4 = v0 + 0xfa0;
    g_0048fa90 = 0;
    g_0048e2d8 = 0;
    g_0048faa0 = 0;
    g_0048e2d0 = fn_0040c75a();
    g_0048e2cc = fn_0040c75a();
    g_0048e2c8 = fn_0040c75a();
    g_0048e2bc = fn_0040c75a();
    g_0048e2c4 = 0;
    g_0048e2b4 = 0;
    g_0048e2b8 = 0;
    g_00497458 = 0;
    g_0048e2c0 = fn_00401863(1);
    g_0048e2d4 = fn_00401863(1);
    g_0049740c = v1 = fn_00401c98(4);
    v1->f4 = 0x10;
    return fn_00401967(g_0048e2d4);
}
