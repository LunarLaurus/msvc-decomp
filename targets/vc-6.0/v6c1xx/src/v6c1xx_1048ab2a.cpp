// 0x1048ab2a MATCH flags=/O2 size=63
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; void fn_1048ab2a(void); };
extern unsigned int g_104e4508;
int fn_1045dbb9(S2 *);

void S2::fn_1048ab2a(void)
{
    S1 *v0;
    S2 *v3;

    v3 = this;
    do {
        (v0 = (S1 *)&g_104e4508)->fn_1049556a(v3);
        v0->fn_1049556a((S2 *)((int)v3 + 4));
        v0->fn_1049556a((S2 *)((int)v3 + 8));
        fn_1045dbb9(((S2 *)((int)v3 + 4))->f0);
    } while ((v3 = ((S2 *)((int)v3 + 8))->f0) != 0);
}
