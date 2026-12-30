// 0x1043403a MATCH flags=/O2 size=30
struct S1;
struct S1 { int f0; };
int fn_10434058(int, int, S1 *);
void fn_1043234c(void);

int fn_1043403a(int a, int b, S1 *c)
{
    c->f0 = (int)fn_1043234c;
    return fn_10434058(a, b, c);
}
