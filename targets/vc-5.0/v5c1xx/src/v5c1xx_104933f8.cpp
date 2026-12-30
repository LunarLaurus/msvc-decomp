// 0x104933f8 MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { S2 *f0; void fn_104933f8(void); };
extern int g_104c64b8;
int fn_104928d2(int);

void S2::fn_104933f8(void)
{
    S1 *v2;
    S2 *v0;

    for (v0 = this; 1; v0 = ((S2 *)((int)v0 + 4))->f0) {
        (v2 = (S1 *)&g_104c64b8)->fn_1049b035(v0);
        fn_104928d2((int)v0 - 8);
        v2->fn_1049b035((S2 *)(0x18 + (int)v0));
        if (!v2->fn_1049b035((S2 *)((int)v0 + 4))) {
            break;
        }
    }
}
