// 0x1041bb83 MATCH flags=/O2 size=28
struct S1;
struct S1 { int unk0; int f4; };
int fn_1040e72a(int, int, S1 *, int);

int fn_1041bb83(int a, int b, S1 *c)
{
    int v95;
    v95 = c->f4;
    return fn_1040e72a(a, b, c, v95);
}
