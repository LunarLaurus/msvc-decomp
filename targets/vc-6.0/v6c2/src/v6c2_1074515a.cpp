// 0x1074515a MATCH flags=/O2 /Gr size=43
struct S1;
struct S1 { S1 *f0; int unk4; int unk8; S1 *fc; };
extern S1 *g_1079f12c;
extern S1 *g_1079f134;
S1 *fn_107024cb(void);

S1 *fn_1074515a(void)
{
    S1 *v0;
    S1 *v1;

    g_1079f134 = fn_107024cb();
    v0 = fn_107024cb();
    g_1079f12c = v0;
    v0->fc = g_1079f134;
    v1 = g_1079f12c;
    g_1079f134->f0 = v1;
    return v1;
}
