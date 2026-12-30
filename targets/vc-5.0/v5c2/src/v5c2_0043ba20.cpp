// 0x0043ba20 MATCH flags=/O2 /Gr size=43
struct S1;
struct S1 { S1 *f0; int unk4; int unk8; S1 *fc; };
extern S1 *g_00497430;
extern S1 *g_00497438;
S1 *fn_00402277(void);

S1 *fn_0043ba20(void)
{
    S1 *v0;
    S1 *v1;

    g_00497438 = fn_00402277();
    v0 = fn_00402277();
    g_00497430 = v0;
    v0->fc = g_00497438;
    v1 = g_00497430;
    g_00497438->f0 = v1;
    return v1;
}
