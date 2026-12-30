// 0x10731c46 MATCH flags=/O2 /Gr /Ow size=22
struct S1;
struct S1 { int f0; };
extern int g_1079a1d8;
S1 *fn_10701011(int, int);

S1 *fn_10731c46(void)
{
    S1 *v0;

    v0 = fn_10701011(1, 0x1004);
    v0->f0 = (int)&g_1079a1d8;
    return v0;
}
