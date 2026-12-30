// 0x1060b8c2 MATCH flags=/O2 size=30
struct S1;
struct S1 { int f0; };
int fn_1060b8e0(int, int, S1 *);
void fn_1060c70b(void);

int fn_1060b8c2(int a, int b, S1 *c)
{
    c->f0 = (int)fn_1060c70b;
    return fn_1060b8e0(a, b, c);
}
