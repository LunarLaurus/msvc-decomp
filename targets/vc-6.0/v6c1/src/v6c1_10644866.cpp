// 0x10644866 MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); };
extern S1 *g_1065e544;
extern S1 *g_1065e548;

S1 *fn_10644866(void)
{
    g_1065e544->v0();
    g_1065e544 = 0;
    g_1065e548 = 0;
    return 0;
}
