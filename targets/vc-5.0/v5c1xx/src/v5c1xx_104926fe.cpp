// 0x104926fe MATCH flags=/O2 size=63
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; void fn_104926fe(void); };
extern unsigned int g_104c64b8;
int fn_10480c34(S2 *);

void S2::fn_104926fe(void)
{
    S1 *v0;
    S2 *v3;

    v3 = this;
    do {
        (v0 = (S1 *)&g_104c64b8)->fn_1049b035(v3);
        v0->fn_1049b035((S2 *)((int)v3 + 4));
        v0->fn_1049b035((S2 *)((int)v3 + 8));
        fn_10480c34(((S2 *)((int)v3 + 4))->f0);
    } while ((v3 = ((S2 *)((int)v3 + 8))->f0) != 0);
}
