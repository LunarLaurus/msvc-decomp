// 0x104250e9 MATCH flags=/O2 size=30
struct S1;
struct S1 { int f0; };
int fn_10425107(int, int, S1 *);
void fn_104244c0(void);

int fn_104250e9(int a, int b, S1 *c)
{
    c->f0 = (int)fn_104244c0;
    return fn_10425107(a, b, c);
}
