// 0x104acfad MATCH flags=/O2 size=96
struct S1;
struct S1 { int f0; int f4; };
extern int g_104cc4c0;
extern int g_104cd88c;
int fn_104078e0(int, S1 *, int);
int fn_1042d904(int, int);
int fn_10411c18(int, int);
int fn_10415738(int, int);

int fn_104acfad(int a)
{
    S1 loc0;

    if (!a) {
        loc0.f0 = 0;
        loc0.f4 = 0;
        return fn_1042d904(fn_104078e0(g_104cc4c0, &loc0, g_104cd88c), 0);
    }
    return fn_1042d904(fn_10415738(0x31, fn_10411c18(a, 0)), 0);
}
