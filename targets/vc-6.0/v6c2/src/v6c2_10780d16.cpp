// 0x10780d16 MATCH flags=/O2 /Gr /Ow size=16
struct S1;
struct S1 { unsigned char f0; };
extern S1 *g_10799654;

char fn_10780d16(void)
{
    unsigned char v98;

    v98 = g_10799654->f0;
    g_10799654 = (S1 *)((char *)g_10799654 + 1);
    return v98;
}
