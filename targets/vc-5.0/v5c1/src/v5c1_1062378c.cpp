// 0x1062378c MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int fn_106237b0(void); };
struct S2 { int fn_106237c6(void); };
extern int g_10658f68;
extern int g_10658fb0;
extern int g_10659070;

void fn_1062378c(void)
{
    S2 *v1;

    ((S1 *)&g_10658f68)->fn_106237b0();
    v1 = (S2 *)&g_10658fb0;
    do {
        v1->fn_106237c6();
        v1 += 0x20;
    } while ((int)v1 < (int)&g_10659070);
}
