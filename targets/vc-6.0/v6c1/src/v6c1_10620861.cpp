// 0x10620861 MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int fn_10620885(void); };
struct S2 { int fn_10620899(void); };
extern int g_1066d9cc;
extern int g_1066da14;
extern int g_1066daf4;

void fn_10620861(void)
{
    S2 *v1;

    ((S1 *)&g_1066d9cc)->fn_10620885();
    v1 = (S2 *)&g_1066da14;
    do {
        v1->fn_10620899();
        v1 += 0x20;
    } while ((int)v1 < (int)&g_1066daf4);
}
