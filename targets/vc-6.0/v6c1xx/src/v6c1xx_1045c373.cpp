// 0x1045c373 MATCH flags=/O2 size=26
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
extern S1 *g_104d121c;
int fn_1045d87d(void);

int fn_1045c373(void)
{
    return (g_104d121c->f14 + g_104d121c->f10) - fn_1045d87d();
}
