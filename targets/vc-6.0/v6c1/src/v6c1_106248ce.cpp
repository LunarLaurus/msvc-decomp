// 0x106248ce MATCH flags=/O2 size=18
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; S2 *f4; };
extern S1 *g_1065d240;

void fn_106248ce(void)
{
    if (g_1065d240->f0) {
        g_1065d240->f0 = g_1065d240->f0->f4;
    }
}
