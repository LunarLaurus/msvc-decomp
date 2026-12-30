// 0x10611b89 MATCH flags=/O2 size=15
struct S1;
struct S1 { int f0; };
extern S1 *g_1065d214;

int fn_10611b89(void)
{
    return g_1065d214->f0 == (-2);
}
