// 0x1048b828 MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049556a(S2 *); };
struct S2 { S2 *f0; void fn_1048b828(void); };
extern int g_104e4508;

void S2::fn_1048b828(void)
{
    S1 *v0;
    S2 *v2;

    v2 = this;
    do {
        ((S1 *)&g_104e4508)->fn_1049556a(v2);
        (v0 = (S1 *)&g_104e4508)->fn_1049556a((S2 *)((int)v2 + 4));
        v0->fn_1049556a((S2 *)((int)v2 + 8));
        v0->fn_1049556a((S2 *)((int)v2 + 0x10));
    } while ((v2 = ((S2 *)((int)v2 + 0x10))->f0) != 0);
}
