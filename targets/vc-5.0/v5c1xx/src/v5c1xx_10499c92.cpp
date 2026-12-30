// 0x10499c92 MATCH flags=/O2 size=103
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; int fn_104933f8(void); };
extern unsigned int g_104c64b8;
int fn_104928d2(int);

void fn_10499c92(int p1)
{
    S2 *v1;
    S1 *v0;

    ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)(8 + p1));
    if (((S1 *)&g_104c64b8)->fn_1049b035((S2 *)(p1 + 4))) {
        (v0 = (S1 *)&g_104c64b8)->fn_1049b035(v1 = ((S2 *)(p1 + 4))->f0);
        fn_104928d2((int)v1 - 8);
        v0->fn_1049b035((S2 *)(0x18 + (int)v1));
        if (!v0->fn_1049b035((S2 *)((int)v1 + 4))) {
            return;
        }
        ((S2 *)((int)v1 + 4))->f0->fn_104933f8();
    }
}
