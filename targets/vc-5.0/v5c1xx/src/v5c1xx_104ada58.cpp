// 0x104ada58 MATCH flags=/O2 size=79
struct S1;
struct S1 { int f0; int f4; };
extern int g_104cc4c0;
extern int g_104cd88c;
int fn_104078e0(int, S1 *, int);
int fn_104ad9e4(int, int);

int fn_104ada58(void)
{
    int v0;
    S1 loc0;

    loc0.f0 = 0;
    loc0.f4 = 0;
    v0 = fn_104078e0(g_104cc4c0, &loc0, g_104cd88c);
    return fn_104ad9e4(fn_104078e0(g_104cc4c0, &loc0, g_104cd88c), v0);
}
