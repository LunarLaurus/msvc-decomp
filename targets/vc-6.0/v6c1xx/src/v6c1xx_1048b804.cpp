// 0x1048b804 MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; int fn_1048b804(void); };
extern int g_104e4508;

int S2::fn_1048b804(void)
{
    S2 *v0;
    int v2;
    v0 = this;
    do {
        ((S1 *)&g_104e4508)->fn_1049556a(v0);
        v2 = ((S1 *)&g_104e4508)->fn_1049556a(((S2 *)((int)v0 + 4)));
        v0 = ((S2 *)((int)v0 + 4))->f0;
    } while (v0);
    return v2;
}
