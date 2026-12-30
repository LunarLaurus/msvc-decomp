// 0x104932dc MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; int fn_104932dc(void); };
extern int g_104c64b8;

int S2::fn_104932dc(void)
{
    S2 *v0;
    S2 *v1;
    int v2;

    v0 = this;
    do {
        ((S1 *)&g_104c64b8)->fn_1049b035(v0);
        v1 = (S2 *)((int)v0 + 4);
        v2 = ((S1 *)&g_104c64b8)->fn_1049b035(v1);
        v0 = v1->f0;
    } while (v0);
    return v2;
}
