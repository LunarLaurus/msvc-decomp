// 0x004357b8 MATCH flags=/O2 /Gr /Ow size=39
struct S1 { int a[7]; int f1c; int f20; int f24; unsigned int f28; };
extern unsigned short g_00497cb0;
int fn_0041f1f5(unsigned short);
int fn_0041ff84(int, int, int, int);

int fn_004357b8(int p1, S1 *p2)
{
    return fn_0041ff84(p2->f28, p1 += fn_0041f1f5(g_00497cb0), p2->f1c, 7);
}
