// 0x1060f36f MATCH flags=/O2 size=30
struct S1;
struct S1 { int f0; };
int fn_1060f3f2(int, int, S1 *);
void fn_1060f452(void);

int fn_1060f36f(int a, int b, S1 *c)
{
    c->f0 = (int)fn_1060f452;
    return fn_1060f3f2(a, b, c);
}
