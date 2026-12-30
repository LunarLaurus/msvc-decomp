// 0x10780d03 MATCH flags=/O2 /Gr /Ow size=19
struct S1;
struct S1 { short f0; };
extern S1 *g_10799654;

short fn_10780d03(void)
{
    short v83;

    v83 = g_10799654->f0;
    g_10799654 = (S1 *)((char *)g_10799654 + 2);
    return v83;
}
