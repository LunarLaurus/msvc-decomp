// 0x1042806b MATCH flags=/O2 size=18
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; S2 *f4; };
extern S1 *g_104d124c;

void fn_1042806b(void)
{
    if (g_104d124c->f0) {
        g_104d124c->f0 = g_104d124c->f0->f4;
    }
}
