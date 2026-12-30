// 0x004282a0 MATCH flags=/O2 /Gr /Ow size=22
struct S1;
struct S1 { int f0; };
extern int g_0048fb68;
S1 *fn_00401000(int, int);

S1 *fn_004282a0(void)
{
    S1 *v0;

    v0 = fn_00401000(1, 0x1004);
    v0->f0 = (int)&g_0048fb68;
    return v0;
}
